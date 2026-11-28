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

M2C_UNK func_004BD898(void *, void *);              /* extern */

void func_002DD108(void *arg0, s32 arg1, void *arg2, void *arg3) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *var_2;
    void *var_2_2;
    void *var_3;
    void *var_3_2;
    void *var_3_3;
    void *var_3_4;
    void *var_6;
    void *var_7;

    var_6 = arg2;
    var_7 = arg3;
    var_3 = M2C_FIELD(arg0, void **, 0x1974);
    if (var_3 != NULL) {
        do {
            temp_6 = M2C_FIELD(var_3, void **, 0x84);
            var_7 = arg0 + 0x1970;
            if (temp_6 != NULL) {
                M2C_FIELD(temp_6, void **, 0x80) = (void *) M2C_FIELD(var_3, void **, 0x80);
            }
            var_6 = M2C_FIELD(var_3, void **, 0x80);
            temp_2 = M2C_FIELD(var_3, void **, 0x84);
            if (var_6 != NULL) {
                M2C_FIELD(var_6, void **, 0x84) = temp_2;
                M2C_FIELD(var_3, void **, 0x80) = NULL;
            } else {
                M2C_FIELD(var_7, void **, 4) = temp_2;
            }
            M2C_FIELD(var_3, s32 *, 0x88) = 0;
            M2C_FIELD(var_3, void **, 0x84) = NULL;
            var_3 = M2C_FIELD(var_7, void **, 4);
            M2C_FIELD(var_7, s32 *, 8) = (s32) (M2C_FIELD(var_7, s32 *, 8) - 1);
        } while (var_3 != NULL);
    }
    var_3_2 = M2C_FIELD(arg0, void **, 0x1984);
    if (var_3_2 != NULL) {
        do {
            temp_6_2 = M2C_FIELD(var_3_2, void **, 0x84);
            var_7 = arg0 + 0x1980;
            if (temp_6_2 != NULL) {
                M2C_FIELD(temp_6_2, void **, 0x80) = (void *) M2C_FIELD(var_3_2, void **, 0x80);
            }
            var_6 = M2C_FIELD(var_3_2, void **, 0x80);
            temp_2_2 = M2C_FIELD(var_3_2, void **, 0x84);
            if (var_6 != NULL) {
                M2C_FIELD(var_6, void **, 0x84) = temp_2_2;
                M2C_FIELD(var_3_2, void **, 0x80) = NULL;
            } else {
                M2C_FIELD(var_7, void **, 4) = temp_2_2;
            }
            M2C_FIELD(var_3_2, s32 *, 0x88) = 0;
            M2C_FIELD(var_3_2, void **, 0x84) = NULL;
            var_3_2 = M2C_FIELD(var_7, void **, 4);
            M2C_FIELD(var_7, s32 *, 8) = (s32) (M2C_FIELD(var_7, s32 *, 8) - 1);
        } while (var_3_2 != NULL);
    }
    var_3_3 = M2C_FIELD(arg0, void **, 0x1994);
    if (var_3_3 != NULL) {
        do {
            temp_6_3 = M2C_FIELD(var_3_3, void **, 0x84);
            var_7 = arg0 + 0x1990;
            if (temp_6_3 != NULL) {
                M2C_FIELD(temp_6_3, void **, 0x80) = (void *) M2C_FIELD(var_3_3, void **, 0x80);
            }
            var_6 = M2C_FIELD(var_3_3, void **, 0x80);
            temp_2_3 = M2C_FIELD(var_3_3, void **, 0x84);
            if (var_6 != NULL) {
                M2C_FIELD(var_6, void **, 0x84) = temp_2_3;
                M2C_FIELD(var_3_3, void **, 0x80) = NULL;
            } else {
                M2C_FIELD(var_7, void **, 4) = temp_2_3;
            }
            M2C_FIELD(var_3_3, s32 *, 0x88) = 0;
            M2C_FIELD(var_3_3, void **, 0x84) = NULL;
            var_3_3 = M2C_FIELD(var_7, void **, 4);
            M2C_FIELD(var_7, s32 *, 8) = (s32) (M2C_FIELD(var_7, s32 *, 8) - 1);
        } while (var_3_3 != NULL);
    }
    var_3_4 = M2C_FIELD(arg0, void **, 0x19A4);
    if (var_3_4 != NULL) {
        do {
            temp_6_4 = M2C_FIELD(var_3_4, void **, 0x84);
            var_7 = arg0 + 0x19A0;
            if (temp_6_4 != NULL) {
                M2C_FIELD(temp_6_4, void **, 0x80) = (void *) M2C_FIELD(var_3_4, void **, 0x80);
            }
            var_6 = M2C_FIELD(var_3_4, void **, 0x80);
            temp_2_4 = M2C_FIELD(var_3_4, void **, 0x84);
            if (var_6 != NULL) {
                M2C_FIELD(var_6, void **, 0x84) = temp_2_4;
                M2C_FIELD(var_3_4, void **, 0x80) = NULL;
            } else {
                M2C_FIELD(var_7, void **, 4) = temp_2_4;
            }
            M2C_FIELD(var_3_4, s32 *, 0x88) = 0;
            M2C_FIELD(var_3_4, void **, 0x84) = NULL;
            var_3_4 = M2C_FIELD(var_7, void **, 4);
            M2C_FIELD(var_7, s32 *, 8) = (s32) (M2C_FIELD(var_7, s32 *, 8) - 1);
        } while (var_3_4 != NULL);
    }
    temp_3 = arg0 + 0x14F0;
    temp_2_5 = arg0 + 0x1970;
    if ((temp_3 != NULL) && (temp_3 != temp_2_5)) {
        var_2 = temp_2_5 - 0x90;
        do {
            var_2 -= 0x90;
        } while (temp_3 != var_2);
    }
    temp_3_2 = arg0 + 0xF50;
    temp_2_6 = arg0 + 0x14F0;
    if ((temp_3_2 != NULL) && (temp_3_2 != temp_2_6)) {
        var_2_2 = temp_2_6 - 0x90;
        do {
            var_2_2 -= 0x90;
        } while (temp_3_2 != var_2_2);
    }
    if (arg1 & 1) {
        func_004BD898(var_6, var_7);
    }
}
