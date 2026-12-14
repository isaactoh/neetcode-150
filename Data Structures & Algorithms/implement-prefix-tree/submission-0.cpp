class Node {
public:
    vector<Node*> children;
    bool end;

    Node() {
        children.resize(26, nullptr);
        end = false;
    }
};

class PrefixTree {
private:
    Node* root;

public:
    PrefixTree() {
        root = new Node();
    }

    void insert(string word) {
        Node* curr = root;

        for (char c : word) {
            int idx = c - 'a';

            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new Node();
            }

            curr = curr->children[idx];
        }

        curr->end = true;
    }

    bool search(string word) {
        Node* curr = root;

        for (char c : word) {
            int idx = c - 'a';

            if (curr->children[idx] == nullptr) {
                return false;
            }

            curr = curr->children[idx];
        }

        return curr->end;
    }

    bool startsWith(string prefix) {
        Node* curr = root;

        for (char c : prefix) {
            int idx = c - 'a';

            if (curr->children[idx] == nullptr) {
                return false;
            }

            curr = curr->children[idx];
        }

        return true;
    }
};