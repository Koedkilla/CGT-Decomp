typedef struct QueueNode {
    unsigned char pad0[0x0C];
    f32 key;
    unsigned char pad10[0x0C];
    struct QueueNode *next;
} QueueNode;
typedef struct {
    unsigned char pad0[0x100];
    s32 count;
    unsigned char pad104[4];
    QueueNode *head;
} SortedQueue;
QueueNode *func_002DFCA0(SortedQueue *queue, QueueNode *node) {
    QueueNode *head = queue->head;
    QueueNode *prev = 0;
    QueueNode *cur;
    if (head == 0) {
        queue->head = node;
        queue->count++;
        return node;
    }
    cur = head;
    while (cur != 0) {
        if (cur->key <= node->key) prev = cur;
        cur = cur->next;
    }
    if (prev != 0) {
        node->next = prev->next;
        prev->next = node;
    } else {
        node->next = head;
        queue->head = node;
    }
    queue->count++;
    return node;
}
