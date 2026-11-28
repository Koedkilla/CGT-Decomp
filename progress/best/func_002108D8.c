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

M2C_UNK func_001E7698(void *, M2C_UNK);             /* extern */
s32 func_00242928(void *);                          /* extern */

void func_002108D8(void *arg0) {
    s32 temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x978);
    if ((temp_3 >> 8) & 1) {
        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (temp_3 & 0x80000002);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
    temp_4 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
    if ((((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x23) & 0xFF & 1) || ((temp_4 != NULL) && ((*M2C_FIELD(temp_4, s32 **, 0x20) ^ 8) == 0) && (func_00242928(temp_4) == 0))) {
        func_001E7698(arg0, 1);
        M2C_FIELD(arg0, u64 *, 0x1378) = (u64) (M2C_FIELD(arg0, u64 *, 0x1378) & ((0xBFFFFFFF << 5) | 0x1F));
    }
}
