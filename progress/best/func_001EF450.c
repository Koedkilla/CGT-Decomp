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

void *func_002D4B48(void *);                        /* extern */
s16 func_002D4BF0(void *, s32);                     /* extern */
M2C_UNK func_002D4C28(void *);                      /* extern */
s32 func_00347AE8(s32);                             /* extern */
M2C_UNK func_00403A38(s32, void *);                 /* extern */
s32 func_00403D28(s32, void *, M2C_UNK);            /* extern */
extern s32 D_0056167C;

s16 func_001EF450(void *arg0, void *arg1) {
    s32 temp_2_2;
    s8 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0xDB4);
    if ((temp_2 == NULL) || (var_2 = -1, (temp_2 != arg1))) {
        M2C_FIELD(arg0, void **, 0xDB4) = arg1;
        M2C_FIELD(arg0, s16 *, 0x8F8) = -1;
        if (arg1 != NULL) {
            var_2 = M2C_FIELD(arg1, s8 *, 4);
            if (var_2 != 0) {
                temp_4 = M2C_FIELD(arg0, void **, 0x2C);
                var_2 = (s8) M2C_FIELD(temp_4, s32 *, 0x240);
                if (var_2 == 0) {
                    var_2 = ((s32) M2C_FIELD(temp_4, s32 *, 4) >> 4) & 1;
                    if (var_2 == 0) {
                        temp_16 = func_002D4B48(temp_4);
                        temp_2_2 = func_00403D28(func_00347AE8(D_0056167C), M2C_FIELD(arg0, void **, 0xDB4) + 4, 1);
                        if ((temp_2_2 != temp_16) && (temp_16 != NULL)) {
                            M2C_FIELD(temp_16, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x4C) | 0x10);
                            func_00403A38(func_00347AE8(D_0056167C), temp_16);
                            func_002D4C28(M2C_FIELD(arg0, void **, 0x2C));
                        }
                        var_2 = func_002D4BF0(M2C_FIELD(arg0, void **, 0x2C), temp_2_2);
                    }
                }
            }
        } else {
            var_2 = (s8) M2C_FIELD(arg0, s32 *, 0x20);
            if (var_2 != 0) {
                var_2 = (s8) M2C_FIELD(var_2, s16 *, 0xB4);
                M2C_FIELD(arg0, s16 *, 0x8F8) = (s16) var_2;
            }
        }
    }
    return (s16) var_2;
}
