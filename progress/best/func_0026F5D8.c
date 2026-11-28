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

M2C_UNK func_00267618(void *);                      /* extern */
M2C_UNK func_0026AD40(void *);                      /* extern */
s32 func_00283000(M2C_UNK, s32);                    /* extern */
void *func_003BC350(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_00627098;
extern s32 D_006335A0;

void func_0026F5D8(void *arg0) {
    s32 temp_3;

    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_ERROR(/* Read from unset register $f0 */);
    if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x10)) {
        func_00267618(arg0);
        temp_3 = M2C_FIELD(arg0, s32 *, 0x64);
        if ((temp_3 ^ 3) != 0) {
            if (temp_3 == 0) {
                goto block_4;
            }
        } else {
block_4:
            if (func_00283000(0x6E, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_003BC678(D_006335A0, 0xA2F72515, 4);
            }
            if (func_00283000(0x6F, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_003BC678(D_006335A0, 0x77948673, 4);
            }
            func_0026AD40(arg0);
        }
    }
}
