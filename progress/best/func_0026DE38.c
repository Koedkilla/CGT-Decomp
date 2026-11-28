/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_002547B0(void *, void *);              /* extern */
M2C_UNK func_0025AAB8(s32);                         /* extern */
s32 func_003C1AB0(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_0026DE38(void *arg0) {
    s32 temp_16;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    func_0025AAB8(M2C_FIELD(arg0, s32 *, 0x88));
    temp_5 = M2C_FIELD(arg0, void **, 0x8C);
    if (temp_5 != NULL) {
        M2C_FIELD(temp_5, s32 *, 0x58) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x3E0);
        func_002547B0(temp_5, temp_5);
    }
    temp_18 = M2C_FIELD(arg0, void **, 0x90);
    temp_16 = temp_18 + 0x40;
    if (temp_18 != NULL) {
        M2C_FIELD(temp_18, void **, 0x58) = (void *) M2C_FIELD(arg0, void **, 0x7C);
        M2C_FIELD(temp_18, s32 *, 0x5C) = func_003C1AB0(temp_16, 0x4EBDD123, 0);
        M2C_FIELD(temp_18, s32 *, 0x60) = func_003C1AB0(temp_16, 0xB908DEF8, 0);
        M2C_FIELD(temp_18, s32 *, 0x64) = func_003C1AB0(temp_16, 0x153359F3, 0);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, void **, 0x58) = (void *) M2C_FIELD(arg0, void **, 0x7C);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x9C);
    if (temp_3_2 != NULL) {
        M2C_FIELD(temp_3_2, void **, 0x58) = (void *) M2C_FIELD(arg0, void **, 0x7C);
    }
}
