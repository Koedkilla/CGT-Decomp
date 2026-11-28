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

s32 func_001DEB90(void *);                          /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;

void func_001FC308(void *arg0, void *arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 var_3;
    void *temp_3;

    if ((arg1 != NULL) && (arg1 != arg0) && (func_001DEB90(arg1) != 0) && !(((u64) M2C_FIELD(arg1, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
        var_3 = -1;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1120) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
            sp28 = 0;
            sp20 = M2C_FIELD(arg0, s32 *, 4);
            if (arg1 != NULL) {
                var_3 = M2C_FIELD(arg1, s32 *, 4);
            }
            sp24 = var_3;
            if (D_00551AC8 != NULL) {
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *), 0xC)(0xF, &sp20);
            }
            temp_3 = D_0055F988;
            if (sp28 == 0) {
                func_001F0068(arg0, 0x8F7, 0x8F7, 0, 1, 0, 0, 0, 0, 0, 7, 0);
            }
            M2C_FIELD(arg0, u32 *, 0x1120) = (u32) (M2C_FIELD(temp_3, s32 *, 0x14) + 0x4E20);
        }
    }
}
