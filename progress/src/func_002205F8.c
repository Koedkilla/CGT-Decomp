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

M2C_UNK func_002D22B8(s32, s32, M2C_UNK);           /* extern */
s32 func_002D2818(s32, s32);                        /* extern */
s32 func_002D2898(s32, s32);                        /* extern */
s32 func_002D28B0(s32, s32);                        /* extern */
s32 func_004C6318(M2C_UNK *);                       /* extern */
s32 func_0053F5D0(void *, M2C_UNK);                 /* extern */
extern M2C_UNK D_005F77B8;
extern M2C_UNK D_005F77D0;

void func_002205F8(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 0x1324) = 0;
    M2C_FIELD(arg0, s32 *, 0x1328) = 0;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) == 2) {
        if (func_0053F5D0(arg0, 2) != 0) {
            temp_17 = M2C_FIELD(arg0, s32 *, 0x2C);
            temp_2 = func_002D2818(temp_17, func_004C6318(&D_005F77B8));
            if (temp_2 >= 0) {
                func_002D22B8(temp_17, temp_2, 1);
                if (func_002D2898(temp_17, temp_2) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1324) = func_002D28B0(temp_17, temp_2);
                }
                temp_2_2 = func_002D2818(temp_17, func_004C6318(&D_005F77D0));
                if (temp_2_2 >= 0) {
                    func_002D22B8(temp_17, temp_2_2, 1);
                    if (func_002D2898(temp_17, temp_2_2) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x1328) = func_002D28B0(temp_17, temp_2_2);
                    }
                }
            }
        }
    }
}
