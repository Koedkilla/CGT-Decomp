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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004C71CC(void *, s32, s32);            /* extern */
extern M2C_UNK D_006105D8;
extern M2C_UNK D_00610618;
extern M2C_UNK D_00610760;
extern M2C_UNK D_00610768;

void gs_http_0043aa00(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_3;

    if (arg0 == NULL) {
        func_003543E8(&D_006105D8, 0x2B5, &D_00610618);
    }
    if (arg1 == 0) {
        func_003543E8(&D_006105D8, 0x2B6, &D_00610760);
    }
    if (arg2 < 0) {
        func_003543E8(&D_006105D8, 0x2B7, &D_00610768);
    }
    if (arg2 != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0xE4);
        if (temp_3 < 0xA) {
            temp_16 = 0xA - temp_3;
            temp_16_2 = (temp_16 >= arg2) ? arg2 : temp_16;
            func_004C71CC(temp_3 + arg0 + 0xD8, arg1, temp_16_2);
            temp_2 = M2C_FIELD(arg0, s32 *, 0xE4) + temp_16_2;
            M2C_FIELD(arg0, s32 *, 0xE4) = temp_2;
            M2C_FIELD((arg0 + temp_2), s8 *, 0xD8) = 0;
        }
    }
}
