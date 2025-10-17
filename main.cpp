#include <iostream>
#include <string>
#include <vector>
#include <list>

using namespace std;

// A node to store a key-value pair
struct KeyValueNode {
    string key;
    string value;
};

class KeyValueStore {
private:
    vector<list<KeyValueNode>> table;
    int capacity;

    // Hash function to map a key to an index
    int hash(const string& key) {
        // A simple, effective hash algorithm
        unsigned long hashValue = 5381;
        for (char ch : key) {
            hashValue = ((hashValue << 5) + hashValue) + ch; // hash * 33 + ch
        }
        return hashValue % capacity;
    }

public:
    // Constructor
    KeyValueStore(int size = 100) : capacity(size) {
        table.resize(capacity);
    }

    // SET: Add or update a key-value pair
    void set(const string& key, const string& value) {
        int index = hash(key);
        for (auto& node : table[index]) {
            if (node.key == key) {
                node.value = value; // Update existing key
                return;
            }
        }
        table[index].push_back({key, value}); // Insert new key
    }

    // GET: Retrieve a value by key
    string get(const string& key) {
        int index = hash(key);
        for (const auto& node : table[index]) {
            if (node.key == key) {
                return node.value;
            }
        }
        return "(nil)"; // Not found
    }

    // DELETE: Remove a key-value pair
    bool del(const string& key) {
        int index = hash(key);
        auto& chain = table[index];
        for (auto it = chain.begin(); it != chain.end(); ++it) {
            if (it->key == key) {
                chain.erase(it);
                return true;
            }
        }
        return false; // Not found
    }
};

int main() {
    KeyValueStore db;
    db.set("name", "Gurpreet");
    db.set("school", "DTU");

    cout << "GET name -> " << db.get("name") << endl;
    cout << "GET school -> " << db.get("school") << endl;
    db.del("school");
    cout << "GET school after delete -> " << db.get("school") << endl;

    return 0;
}