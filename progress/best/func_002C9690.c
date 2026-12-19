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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002C9DC8(void *);                      /* extern */
M2C_UNK func_002C9E18(void *);                      /* extern */
extern void *D_0055EA80;
extern M2C_UNK D_0055EA98;

void func_002C9690(void) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_19;
    s32 var_20;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;

loop_1:
    var_20 = 0;
    do {
        var_19 = 0;
loop_4:
        temp_16 = D_0055EA80;
        temp_4 = func_002A48C8();
        if (temp_16 != NULL) {
            temp_2 = M2C_FIELD(temp_16, void **, 4);
            D_0055EA80 = temp_2;
            if (temp_2 == NULL) {
                M2C_FIELD(&D_0055EA80, s32 *, 4) = 0;
            }
            M2C_FIELD(temp_16, void **, 4) = NULL;
            M2C_FIELD(&D_0055EA80, s32 *, 8) = (s32) (M2C_FIELD(&D_0055EA80, s32 *, 8) - 1);
        }
        func_002A4920(temp_4);
        if (temp_16 != NULL) {
            var_20 = 1;
            func_002C9DC8(temp_16);
            goto loop_4;
        }
loop_11:
        temp_16_2 = M2C_FIELD(&D_0055EA98, void **, 0);
        temp_4_2 = func_002A48C8();
        if (temp_16_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_16_2, void **, 4);
            M2C_FIELD(&D_0055EA98, void **, 0) = temp_2_2;
            if (temp_2_2 == NULL) {
                M2C_FIELD(&D_0055EA98, s32 *, 4) = 0;
            }
            M2C_FIELD(temp_16_2, s32 *, 4) = 0;
            M2C_FIELD(&D_0055EA98, s32 *, 8) = (s32) (M2C_FIELD(&D_0055EA98, s32 *, 8) - 1);
        }
        func_002A4920(temp_4_2);
        if (temp_16_2 != NULL) {
            var_19 = 1;
            func_002C9E18(temp_16_2);
            goto loop_11;
        }
        if (var_20 != 0) {
            goto loop_1;
        }
        var_20 = 0;
    } while (var_19 != 0);
}
