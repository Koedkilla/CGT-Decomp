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

s32 func_001163D8(s32);                             /* extern */
void *func_001164B0(s32, M2C_UNK);                  /* extern */
M2C_UNK func_00117070(void *, s32, s32);            /* extern */
M2C_UNK func_001A8090(void *);                      /* extern */
extern M2C_UNK D_F45540;
extern M2C_UNK func_00376D38;

s32 func_001184A0(void *arg0) {
    s8 temp_2_2;
    void *temp_2;
    void *var_4;

    if (func_001163D8(M2C_FIELD(arg0, s32 *, 0)) != 0) {
        temp_2 = func_001164B0(M2C_FIELD(arg0, s32 *, 0), 0);
        if (temp_2 == NULL) {
            var_4 = &func_00376D38 + 0xD8;
            goto block_6;
        }
        func_00117070(temp_2, M2C_FIELD(&D_F45540, s32 *, 0xC), M2C_FIELD(&D_F45540, s32 *, 0x10));
        M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD(temp_2, s64 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(temp_2, u16 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_2, u16 *, 0x16);
        temp_2_2 = M2C_FIELD(temp_2, u8 *, 0x11) - 1;
        M2C_FIELD(arg0, s8 *, 0x18) = temp_2_2;
        if (temp_2_2 & 0xFF) {
            M2C_FIELD(arg0, s64 *, 0x20) = (s64) M2C_FIELD(temp_2, s64 *, 0x30);
            M2C_FIELD(arg0, s64 *, 0x28) = (s64) M2C_FIELD(temp_2, s64 *, 0x38);
        } else {
            M2C_FIELD(arg0, s64 *, 0x28) = 0;
            M2C_FIELD(arg0, s64 *, 0x20) = 0;
        }
        return 0;
    }
    var_4 = &func_00376D38 + 0x78;
block_6:
    func_001A8090(var_4);
    return 1;
}
