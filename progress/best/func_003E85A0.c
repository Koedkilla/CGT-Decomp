/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003E8690(void *, s32);                 /* extern */
M2C_UNK func_003E8C50(void *, s32, s32);            /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern s32 D_00564044;
extern M2C_UNK D_0060B488;
extern s32 D_00662488;

void func_003E85A0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_3;

    D_00662488 += 1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x2D4);
    switch (temp_3) {                               /* irregular */
    case 0x1C4:
        func_003E8690(arg0, M2C_FIELD(arg0, s32 *, 0x30));
        return;
    case 0x1C2:
        if (D_00564044 == 0) {
            func_004C8D88(&D_0060B488);
            D_00564044 = 1;
        }
        func_003E8C50(arg0, arg1, arg2);
        return;
    }
}
