/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(!node){
            return NULL;
        }
        vector<Node*> vis(101,NULL);
        return dfs(node,vis);

    }
    Node* dfs(Node* node,vector<Node*>& vis){
        Node *copy=new Node(node->val);
        vis[node->val]=copy;
        for (Node* neig : node->neighbors) {
            if (vis[neig->val] == nullptr) {
                copy->neighbors.push_back(dfs(neig, vis));
            } else {
                copy->neighbors.push_back(vis[neig->val]);
            }
        }
        return copy;
    }
};

