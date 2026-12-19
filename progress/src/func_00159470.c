
typedef struct HNode {
    struct HNode *next;
    volatile s32 id;
    s32 (*fn)(s32, s32, s32, s32);
    s32 arg;
} HNode;
extern HNode *D_00F85280;
static inline void node_free(HNode *n) {
    HNode *tmp = D_00F85280;
    D_00F85280 = n;
    n->next = tmp;
    n->id = 0;
}
s32 func_001B0818(s32 a0, s32 a1, s32 a2, HNode *node) {
    s32 r = node->fn(((s32)node << 4) | (a0 & 0xFE) | 1, a1, a2, node->arg);
    if (r == 0) {
        node_free(node);
        return -1;
    }
    return r;
}

void *func_0013C320(void *, u32);
void func_00159470(void *arg0) {
    s32 count = *(s32 *)((u8 *)arg0 + 0x10);
    s32 capacity = *(s32 *)((u8 *)arg0 + 4);
    s32 newCapacity = capacity - count * 2;
    if (capacity - count * 3 < *(s32 *)((u8 *)arg0 + 0xC)) return;
    if (newCapacity < *(s32 *)((u8 *)arg0 + 8)) return;
    *(s32 *)((u8 *)arg0 + 4) = newCapacity;
    *(void **)arg0 = func_0013C320(*(void **)arg0, newCapacity * 0x4B0);
}

void func_001593C8(void *, s32, s32);
void func_001594E8(void *, void *);
void *func_00159978(void *arg0, void *arg1, s32 start, s32 end) {
    u8 temp[0x14];
    func_001593C8(temp, end - start + 1, *(s32 *)((u8 *)arg1 + 0x10));
    if (start <= end) {
        s32 offset = start * 0x4B0;
        do {
            func_001594E8(temp, (u8 *)*(void **)arg1 + offset);
            start++;
            offset += 0x4B0;
        } while (start <= end);
    }
    __builtin_memcpy(arg0, temp, 0x14);
    return arg0;
}

void *func_0013C2C0(u32);
void func_00159410(void *arg0) {
    void *old = *(void **)arg0;
    s32 newCapacity = *(s32 *)((u8 *)arg0 + 4) + *(s32 *)((u8 *)arg0 + 0x10);
    *(s32 *)((u8 *)arg0 + 4) = newCapacity;
    if (old != 0) {
        *(void **)arg0 = func_0013C320(old, newCapacity * 0x4B0);
    } else {
        *(void **)arg0 = func_0013C2C0(newCapacity * 0x4B0);
    }
}
