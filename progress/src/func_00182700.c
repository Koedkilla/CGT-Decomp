typedef void (*VFunc)();
extern u8 func_00332C90[];

void func_00190B10(void *);
void func_001714C0(void *, s32);
void func_001714F0(void *, s32);

void func_00182700(u8 *arg0) {
    (*(VFunc *)(func_00332C90 + 0x184))();
    *(s32 *)(arg0 + 0x91C) = 0;
    *(s32 *)(arg0 + 0x920) = 1;
    func_00190B10(arg0 + 0x928);
}

void func_00182840(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0x4230, 1);
}

void func_00182870(u8 *o) {
    func_001714F0(o + 0x4230, 1);
}
