/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013E370(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_001475F0();                            /* extern */
M2C_UNK func_0015B310(void *, void *);              /* extern */
s32 func_0015B3B0(void *);                          /* extern */
M2C_UNK func_0015DA40(void *);                      /* extern */
extern M2C_UNK func_00148C90;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032F178;
extern M2C_UNK func_0037B300;
extern M2C_UNK func_0037B5F8;

void func_00148D08(void) {
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;

    func_001475F0();
    temp_2 = &func_0032F178 + 0x248;
    func_0015DA40(temp_2);
    temp_3 = M2C_FIELD(temp_2, s32 *, 0x1304);
    switch (temp_3) {                               /* irregular */
    case 2:
        if ((M2C_FIELD(temp_2, s32 *, 0x1300) == 0) && (func_0015B3B0(&func_0037B5F8 + 0x20) == 0)) {
            temp_2_2 = &func_0037B5F8 + 0x40;
            if (func_0015B3B0(temp_2_2) == 0) {
                func_0015B310(temp_2_2, &func_0037B300 + 0x2F0);
                func_001350C8(1, 0x1F4, 0xFA, func_0013C418(0x6E), &func_00148C90, M2C_FIELD(&func_00325060, s32 *, 0x24));
                return;
            }
        }
        func_0013E370(1, 8);
        return;
    case 3:
    case 1:
        func_0013E370(1, 0xD);
        return;
    }
}
