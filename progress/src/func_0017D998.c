void func_0016B0F0(void *w, void *field, s32 flag);
void func_001714C0(void *p, s32 n);
void func_001714F0(void *p, s32 n);
extern void (*func_00332C90[])(u8 *);
void func_0017E710(u8 *w);
void func_0017E718(u8 *w);
void func_0017E7A0(u8 *w);

void func_0017D998(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_0017D9A8(u8 *o, s32 unused, volatile s32 a, volatile s32 b) {
    func_001714C0(o + 0xE70, 1);
}

void func_0017DA18(u8 *o) {
    func_001714F0(o + 0xE70, 1);
}

void func_0017DB10(u8 *w) {
    func_00332C90[66](w);
    func_0017E718(w);
    func_0017E7A0(w);
    func_0017E710(w);
}
