typedef struct NgHandler {
    s32 unk0;
    s32 unk4;
    void (*func)(s32, s32);
    s32 offset;
    s32 arg;
} NgHandler;

void func_00172400(s32 base, NgHandler *h, s32 n) {
    s32 i;

    for (i = 0; i < n; i++, h++) {
        if (h->arg != 0 && h->func != NULL) {
            h->func(base + h->offset, h->arg);
        }
    }
}
