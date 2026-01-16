#include <bits/stdc++.h>
using namespace std;
//利用哈希表和双向链表解决LRU（最近最少使用缓存）
struct DLinkedNode{//双向链表数据结构
    int key, value;
    DLinkedNode *prev;
    DLinkedNode *next;
    DLinkedNode() : key(0), value(0), prev(nullptr), next(nullptr) {}
    DLinkedNode(int _key, int _value) : key(_key), value(_value), prev(nullptr), next(nullptr) {}
};

class LRUCache{
private:
    unordered_map<int, DLinkedNode *> cache;
    DLinkedNode *head;
    DLinkedNode *tail;
    int size;
    int capacity;

public:
    LRUCache(int _capacity) : capacity(_capacity), size(0){
        //使用伪头部和伪尾部节点
        head = new DLinkedNode();
        tail = new DLinkedNode();
        head->next = tail;
        tail->prev = head;
    }

    int get(int key){
        if (!cache.count(key)){
            return -1;
        }
        // 如果 key 存在，先通过哈希表定位，再移到头部
        DLinkedNode *node = cache[key];
        moveToHead(node);
        return node->value;
    }

    void put(int key, int value){
        if (!cache.count(key)){
            // 如果 key 不存在，创建一个新的节点
            DLinkedNode *node = new DLinkedNode(key, value);
            // 添加进哈希表
            cache[key] = node;
            // 添加至双向链表的头部
            addToHead(node);
            ++size;
            if (size > capacity){
                // 如果超出容量，删除双向链表的尾部节点
                DLinkedNode *removed = removeTail();
                // 删除哈希表中对应的项
                cache.erase(removed->key);
                // 防止内存泄漏
                delete removed;
                --size;
            }
        }
        else{
            // 如果 key 存在，先通过哈希表定位，再修改 value，并移到头部
            DLinkedNode *node = cache[key];
            node->value = value;
            moveToHead(node);
        }
    }

    void addToHead(DLinkedNode *node){
        node->prev = head;
        node->next = head->next;
        head->next->prev = node;
        head->next = node;
    }

    void removeNode(DLinkedNode *node){
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void moveToHead(DLinkedNode *node){
        removeNode(node);
        addToHead(node);
    }

    DLinkedNode *removeTail(){
        DLinkedNode *node = tail->prev;
        removeNode(node);
        return node;
    }
};

//法二
class LRUCache{
public:
    LRUCache(int cap) : cap(cap){
    }

    int get(int key){
        if (mp.find(key) != mp.end())
        {
            auto it = mp[key];
            lru.splice(lru.begin(), lru, it);
            return it->second;
        }
        return -1;
    }

    void put(int key, int val){
        if (mp.find(key) != mp.end())
        {
            auto it = mp[key];
            lru.splice(lru.begin(), lru, it);
            it->second = val;
        }
        else{
            if (lru.size() == cap)
            {
                auto it = prev(lru.end());
                mp.erase(it->first);
                lru.erase(it);
            }
            mp[key] = lru.emplace(lru.begin(), key, val);
        }
    }

    list<pair<int, int>> lru;
    unordered_map<int, list<pair<int, int>>::iterator> mp;
    const int cap;
};