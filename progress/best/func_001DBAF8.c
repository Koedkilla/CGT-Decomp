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

s32 func_001DB588(void *);                          /* extern */
M2C_UNK func_001FCE68(void *);                      /* extern */

void func_001DBAF8(void *arg0) {
    s32 temp_3_2;
    s32 var_2;
    u64 temp_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x480);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
    }
    if (var_2 != 1) {
        temp_4 = M2C_FIELD(arg0, u64 *, 0x1378);
        if ((((temp_4 >> 0x2E) & 0xFF & 1) == 1) || ((temp_3_2 = M2C_FIELD(arg0, s32 *, 0x248), ((temp_3_2 & 0x80) != 0)) && !((temp_3_2 >> 0xC) & 1) && !(temp_4 & 0x2000))) {
            goto block_11;
        }
    } else {
        func_001FCE68(arg0);
        if ((((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x2E) & 0xFF & 1) != 1) {
            M2C_FIELD(arg0, s64 *, 0x1370) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFFEF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | ((func_001DB588(arg0) & 1) << 0x34));
            return;
        }
block_11:
        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFFEF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    }
}
