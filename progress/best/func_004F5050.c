/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_0029FEA8(void *, M2C_UNK, s32, void *); /* extern */
M2C_UNK func_002CEEA0(s32, void *);                 /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
s32 func_004D5330(s32);                             /* extern */
M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
M2C_UNK func_004F8020(M2C_UNK, s32, void *, M2C_UNK, void *, s32, s32); /* extern */

void func_004F5050(void *arg0) {
    s32 temp_18;
    s32 temp_4;
    void *temp_16;
    void *temp_19;
    void *temp_21;
    void *temp_2;

    temp_19 = M2C_FIELD(arg0, void **, 0);
    temp_21 = M2C_FIELD(temp_19, void **, 0x138);
    if (M2C_FIELD(arg0, void **, 0xDC) != NULL) {
loop_2:
        if (func_004D5330(M2C_FIELD(temp_19, s32 *, 0x2644)) >= 0) {
            temp_16 = M2C_FIELD(arg0, void **, 0xDC);
            if (temp_16 != NULL) {
                temp_2 = M2C_FIELD(temp_16, void **, 4);
                M2C_FIELD(arg0, void **, 0xDC) = temp_2;
                if (temp_2 == NULL) {
                    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
                }
                M2C_FIELD(temp_16, void **, 4) = NULL;
                M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) - 1);
                temp_18 = M2C_FIELD(temp_16, s32 *, 0x18);
                M2C_FIELD(temp_19, s32 *, 0x7C0) = temp_18;
                func_0029FEA8(temp_16, 0, temp_18, temp_19 + 0x7C4);
                temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
                if (temp_4 != 0) {
                    func_002CEEA0(temp_4, temp_16);
                }
                func_0029F868(temp_16);
                func_004D5560(0);
                func_004F8020(0, M2C_FIELD(temp_21, s32 *, 0x9C), temp_19 + 0x140, 0x20, temp_19 + 0x7C0, M2C_FIELD(temp_21, s32 *, 0xB4), (temp_18 + 0x13) & ~0xF);
                M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + 1);
                if (M2C_FIELD(arg0, void **, 0xDC) == NULL) {

                } else {
                    goto loop_2;
                }
            } else {
                func_004D5300(M2C_FIELD(temp_19, s32 *, 0x2644));
            }
        }
    }
}
