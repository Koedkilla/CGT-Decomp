typedef struct {
    u8 pad0[0x28];
    s32 unk28;
} Obj3BC;

extern u8 D_0065EE58[168];

void func_003C6E80(void *);
s32 func_003CF9F0(s32);
void func_003CF7A8(s32, s32, s32, s32, s32, s32);
void *func_004C71CC(void *, const void *, u32);

void func_003BC738(void) {
    func_003C6E80(D_0065EE58);
}

void func_003BC6C8(Obj3BC *this, s32 arg1, s32 arg2) {
    s32 h = this->unk28;

    func_003CF7A8(h, func_003CF9F0(h), arg2, 0, 0, 1);
}

void func_003BC678(Obj3BC *this, s32 arg1, s32 arg2) {
    s32 h = this->unk28;

    func_003CF7A8(h, func_003CF9F0(h), arg2, 0, 1, 1);
}

void func_003BC7B8(void *this, u8 **stream, u16 *version) {
    char buf[256];
    u32 count;
    u32 len;
    u32 i;

    if (*version >= 0x20) {
        __builtin_memcpy(&count, *stream, 4);
        *stream += 4;
        for (i = 0; i < count; i++) {
            __builtin_memcpy(&len, *stream, 4);
            *stream += 4;
            func_004C71CC(buf, *stream, len);
            buf[len] = 0;
            *stream += len;
        }
    }
}
