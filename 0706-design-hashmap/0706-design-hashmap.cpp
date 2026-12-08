class Node{
public:
    int key;
    int val;
    Node* next;

    Node(int key,int val){
        this->key=key;
        this->val=val;
        next=NULL;
    }
};

class MyHashMap {
public:
    int totSize;
    int currSize;
    Node** table;

    MyHashMap(){
        totSize=1000;
        currSize=0;

        table=new Node*[totSize];

        for(int i=0;i<totSize;i++){
            table[i]=NULL;
        }
    }

    int hashFunction(int key){
        return key%totSize;
    }
    
    void put(int key, int val) {
        int idx=hashFunction(key);
        Node* temp=table[idx];

        // Check if key already exists
        while(temp!=NULL){
            if(temp->key==key){
                temp->val=val;
                return;
            }
            temp=temp->next;
        }

        Node* newNode=new Node(key,val);
        Node* head=table[idx];

        newNode->next=head;
        table[idx]=newNode;

        currSize++;
    }
    
    int get(int key) {
        int idx=hashFunction(key);

        Node* head=table[idx];
        Node* temp=head;

        while(temp!=NULL && temp->key!=key){
            temp=temp->next;
        }

        if(temp==NULL){
            return -1;
        }
        return temp->val;
    }
    
    void remove(int key) {
        int idx=hashFunction(key);
        Node* head=table[idx];
        Node* prev=NULL;

        Node* temp=head;
        while(temp!=NULL){     //O(lamda)
            if(temp->key==key){
                if(head==temp){
                    table[idx]=head->next;
                }
                else{
                    prev->next=temp->next;
                }
                temp->next=NULL;
                delete temp;
                currSize--;
                return;
            }
            prev=temp;
            temp=temp->next;
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */