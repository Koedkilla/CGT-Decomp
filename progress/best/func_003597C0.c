typedef unsigned int u128 __attribute__((mode(TI)));
s32 func_00359530(void);
u128 *func_00359610(void *, s32);
void func_004BFEE0(void *, void *);

void func_003597C0(void *arg0) {
    u128 value = *func_00359610(arg0, func_00359530());
    u128 converted;
    func_004BFEE0(&converted, &value);

    void **base = *(void ***)((u8 *)arg0 + 8);
    void *vtable = *base;
    s16 delta = *(s16 *)((u8 *)vtable + 0x38);
    void (*fn)(void *, void *) = *(void (**)(void *, void *))((u8 *)vtable + 0x3C);
    fn((u8 *)base + delta, &converted);
    *(u16 *)arg0 |= 2;
}
