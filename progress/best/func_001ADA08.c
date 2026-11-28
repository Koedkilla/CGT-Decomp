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

s32 func_00144E78(void *);                          /* extern */
s32 func_0026C208(s32);                             /* extern */
s32 func_0028DD88(f32);                             /* extern */
M2C_UNK func_003FFCD8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00400EE0(s32, s32, s32, s32, M2C_UNK); /* extern */
extern s32 D_00552088;
extern M2C_UNK D_00553C78;
extern M2C_UNK D_00833640;

void func_001ADA08(void) {
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_4;
    s32 var_16;

    if ((M2C_FIELD(&D_00833640, void **, 0) == NULL) || (((u64) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0), u64 *, 0x620) >> 9) & 0xFF & 1) || (func_0026C208(M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0), s32 *, 0x428)) == 0)) {
        var_16 = 0;
        temp_17 = M2C_FIELD(&D_00833640, s32 *, 0x1C);
        temp_f20 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 8) * 0.5f);
        temp_f21 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0xC) * 0.5f);
        temp_4 = func_00144E78(M2C_FIELD(&D_00833640, void **, 0)) == 1;
        if (temp_17 & 7) {
            if (!(temp_17 & 0x100)) {
                var_16 = (temp_4 == 0) ? 2 : 3;
            } else {
                goto block_7;
            }
        } else if (temp_17 & 0x30) {
block_7:
            var_16 = temp_4;
        }
        func_003FFCD8(D_00552088, 0x80FFFFFF);
        temp_17_2 = func_0028DD88(temp_f20) - 0x6C;
        func_00400EE0(D_00552088, *((var_16 * 4) + &D_00553C78), temp_17_2, func_0028DD88(temp_f21) - 4, 1);
        func_003FFCD8(D_00552088, 0x80FFFFFF);
    }
}
