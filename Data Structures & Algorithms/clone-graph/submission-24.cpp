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
        if (!node) {
            return nullptr;
        }
        unordered_map<Node*, Node*> mp; //既有的node, 新的node
        Node * ans = new Node(node->val);

        queue<Node*> q;
        q.push(node);

        mp.insert({node, ans}); // record in mp 

        while(!q.empty()) {
            Node * cur = q.front(); q.pop();
            Node* curCopy = mp[cur]; //new graph 


            for (int i = 0; i < cur->neighbors.size(); ++i) { // an ORIGINAL neighbors
                // 找既有的node它鄰居下清單下的 是否出現過
                Node* nb = cur->neighbors[i];
                if (mp.find(nb) != mp.end()) { // node它鄰居 就在map內 
                   //把新的edge連一連
                   //(mp替換後的cur_node)'s neighbors, 要跟mp 內的鄰居
                    mp[cur]->neighbors.push_back(mp[nb]);
                    continue;
                }

                // Create a node if its not seen 
                Node * new_node = new Node(nb->val);
                mp.insert({nb, new_node});
                mp[cur]->neighbors.push_back(mp[nb]);// 新圖連新圖
                q.push(nb);
            }

        }
        return mp[node];
    }
};
