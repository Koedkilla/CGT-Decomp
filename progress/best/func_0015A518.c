
s32 func_0013C320(s32, s32, s32);
void func_0015A198(void *);
void func_0015A150(void *, s32, s32);
void func_0015A270(void *, void *);
void func_0015A518(void *, void *, s32, s32);
void func_0015A270(void *arg0, void *arg1) {
    s32 count = *(s32 *)((u8 *)arg0 + 0xC);
    if (count >= *(s32 *)((u8 *)arg0 + 4)) {
        func_0015A198(arg0);
        count = *(s32 *)((u8 *)arg0 + 0xC);
    }
    void *dst = *(void **)arg0;
    dst = (u8 *)dst + count * 0x14;
    __builtin_memcpy(dst, arg1, 0x14);
    *(s32 *)((u8 *)arg0 + 0xC) = count + 1;
}
void func_0015A518(void *arg0, void *arg1, s32 start, s32 end) {
    struct { s32 words[5]; } temp;
    func_0015A150(&temp, end - start + 1, *(s32 *)((u8 *)arg1 + 0x10));
    if (start <= end) {
        s32 offset = start * 0x14;
        do {
            func_0015A270(&temp, (u8 *)*(void **)arg1 + offset);
            start++;
            offset += 0x14;
        } while (start <= end);
    }
    __builtin_memcpy(arg0, &temp, 0x14);
}
void func_0015A1F8(void *arg0) {
    s32 count;
    s32 head;
    s32 newHead;
    count = *(s32 *)((u8 *)arg0 + 0x10);
    head = *(s32 *)((u8 *)arg0 + 4);
    newHead = head - count * 2;
    if (head - count * 3 < *(s32 *)((u8 *)arg0 + 0xC)) return;
    if (newHead < *(s32 *)((u8 *)arg0 + 8)) return;
    *(s32 *)((u8 *)arg0 + 4) = newHead;
    *(s32 *)arg0 = func_0013C320(*(s32 *)arg0, newHead * 0x14, newHead);
}
