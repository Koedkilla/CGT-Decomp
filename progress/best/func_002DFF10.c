typedef struct AppendNode {
    unsigned char pad0[0x114];
    struct AppendNode *next;
} AppendNode;
typedef struct {
    unsigned char pad0[0x100];
    s32 count;
    unsigned char pad104[8];
    AppendNode *head;
} AppendQueue;
s32 func_004BD7E0(s32, s32);
AppendNode *func_002DFBD0(s32);
void func_002DFC60(void *, s32);
AppendNode *func_002DFF10(AppendQueue *queue, s32 arg1) {
    AppendNode *node = func_002DFBD0(func_004BD7E0(0x118, 0x6E));
    AppendNode *head;
    AppendNode *tail;
    func_002DFC60(node, arg1);
    head = queue->head;
    if (head == 0) {
        queue->head = node;
    } else {
        tail = head;
        while (tail->next != 0) tail = tail->next;
        tail->next = node;
    }
    queue->count++;
    return node;
}
