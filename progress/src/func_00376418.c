/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00354670(s32, M2C_UNK *);              /* extern */
void *func_003753B8(void *);                        /* extern */
void *func_00375728(void *);                        /* extern */
M2C_UNK func_00375EC0(M2C_UNK *, M2C_UNK, s32);     /* extern */
s32 func_00377578(void *, M2C_UNK);                 /* extern */
M2C_UNK func_00377610(s32);                         /* extern */
M2C_UNK func_003778F0(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_00377910(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00378EB8();                            /* extern */
extern s32 D_0056240C;
extern M2C_UNK D_006068C8;
extern M2C_UNK D_00837530;

void func_00376418(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    func_00378EB8();
    if (D_0056240C & 2) {
        if (M2C_FIELD(arg0, s32 *, 0x100) == 1) {
            temp_2 = func_00377578(arg0, 3);
            func_00377910(temp_2, 0, 0);
            func_00375EC0(&D_00837530, 0x5DC, temp_2);
            func_003778F0(temp_2, &D_00837530, 0x1B0);
            func_00377910(temp_2, 0, 2);
            func_00377610(temp_2);
            M2C_FIELD(arg0, s32 *, 0x100) = 0;
            if (D_0056240C & 0x80) {
                temp_2_2 = func_00377578(func_003753B8(arg0), 3);
                func_00377910(temp_2_2, 0, 0);
                func_00375EC0(&D_00837530, 0x5DC, temp_2_2);
                func_003778F0(temp_2_2, &D_00837530, 0x1B0);
                func_00377910(temp_2_2, 0, 2);
                func_00377610(temp_2_2);
            }
        }
    }
    if (D_0056240C & 8) {
        if ((M2C_FIELD(arg0, s32 *, 0x118) == 1) && (M2C_FIELD(arg0, s8 *, 0) != 0)) {
            temp_2_3 = func_00377578(func_00375728(arg0), 0x302);
            func_00377910(temp_2_3, 0, 2);
            func_00354670(temp_2_3, &D_006068C8);
            func_00377610(temp_2_3);
        }
    }
}
