extern s32 D_005D5718[];
extern void func_004BD898(void *);
extern s32 func_00536EE8(s32, void *);

void func_00538A90(void *obj, s32 flags) {
    *(s32 **)((char *)obj + 0xC) = D_005D5718;
    if (flags & 1) func_004BD898(obj);
}

void func_005365E8(u16 a0, u16 a1, s32 a2, s32 a3, void *obj) {
    void *p;
    p = (*(void * (**)(s32, s32, s32))((char *)obj + 0x20))(
        *(s32 *)((char *)obj + 0x28), 1, 0x1C);
    if (p != NULL) {
        *(u8 *)((char *)p + 0x10) = (u8)a0;
        *(u8 *)((char *)p + 0x11) = (u8)a1;
        *(s32 *)((char *)p + 0x14) = a2;
        *(s32 *)((char *)p + 0x18) = a3;
        *(s32 *)((char *)p + 0) = 0;
    }
}

s32 func_00536580(void *arg0, void *arg1) {
    func_00535780(arg0, arg1, NULL);
    (*(s32 (**)(s32, s32))((char *)arg1 + 0x24))(
        *(s32 *)((char *)arg1 + 0x28), *(s32 *)((char *)arg0 + 0x20));
    (*(s32 (**)(s32, s32))((char *)arg1 + 0x24))(
        *(s32 *)((char *)arg1 + 0x28), *(s32 *)((char *)arg0 + 0x1C));
    (*(s32 (**)(s32, s32))((char *)arg1 + 0x24))(
        *(s32 *)((char *)arg1 + 0x28), (s32)arg0);
    return 0;
}

void func_00535780(void *arg0, void *arg1, s32 *arg2) {
    s32 state;
    s32 value;
    s32 (*callback)(s32, s32, s32);
    if (arg2 != NULL) *arg2 = *(s32 *)((char *)arg0 + 0x34);
    state = *(s32 *)arg0;
    if ((u32)(state - 4) < 2U) {
        (*(s32 (**)(s32, s32))((char *)arg1 + 0x24))(
            *(s32 *)((char *)arg1 + 0x28), *(s32 *)((char *)arg0 + 8));
    }
    if (state == 6) func_00536EE8(*(s32 *)((char *)arg0 + 4), arg1);
    value = *(s32 *)((char *)arg0 + 0x20);
    callback = *(s32 (**)(s32, s32, s32))((char *)arg0 + 0x30);
    *(s32 *)((char *)arg0 + 0x28) = value;
    *(s16 *)((char *)arg0 + 0x16) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    *(s32 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 0x2C) = value;
    if (callback != NULL) {
        value = callback(0, 0, 0);
        *(s32 *)((char *)arg0 + 0x34) = value;
        *(s32 *)((char *)arg1 + 0x30) = value;
    }
}
