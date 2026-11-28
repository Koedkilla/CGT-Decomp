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

M2C_UNK func_00143350(void *);                      /* extern */
M2C_UNK func_001434B8(void *);                      /* extern */
M2C_UNK func_00146298(void *);                      /* extern */
M2C_UNK func_001469C8(void *);                      /* extern */
M2C_UNK func_0014D868(void *);                      /* extern */
M2C_UNK func_0014D9F0(void *);                      /* extern */
s32 func_00194230();                                /* extern */
s32 func_001DE800(s32);                             /* extern */
s32 func_001DEB90(s32);                             /* extern */
s32 func_0026C248(s32);                             /* extern */
s32 func_0033C230();                                /* extern */

void func_00143100(void *arg0) {
    u64 temp_3;

    if ((func_00194230() != 0) && (M2C_FIELD(arg0, s32 *, 0x3E0) != 0) && (func_0033C230() == 0)) {
        if (!(((u64) M2C_FIELD(arg0, u64 *, 0x620) >> 0x1C) & 0xFF & 1)) {
            M2C_FIELD(arg0, s32 *, 0x3EC) = 0;
        }
        if (func_001DE800(M2C_FIELD(arg0, s32 *, 0x3E0)) == 0) {
            if (func_0026C248(M2C_FIELD(arg0, s32 *, 0x424)) == 0) {
                if (func_0026C248(M2C_FIELD(arg0, s32 *, 0x424)) == 0) {
                    temp_3 = M2C_FIELD(arg0, u64 *, 0x620);
                    if ((temp_3 >> 9) & 0xFF & 1) {
                        if (func_001DEB90(M2C_FIELD(arg0, s32 *, 0x3E0)) == 0) {
                            func_00143350(arg0);
                        }
                    } else if (!((temp_3 >> 0x1C) & 0xFF & 1) && (func_0026C248(M2C_FIELD(arg0, s32 *, 0x424)) == 0)) {
                        if (func_001DEB90(M2C_FIELD(arg0, s32 *, 0x3E0)) == 0) {
                            func_00143350(arg0);
                            func_001469C8(arg0);
                            func_001434B8(arg0);
                            func_0014D868(arg0);
                        }
                        func_0014D9F0(arg0);
                    }
                } else {
                    goto block_10;
                }
            } else {
block_10:
                if (!(M2C_FIELD(arg0, s32 *, 0x38) & 2)) {
                    func_00143350(arg0);
                    func_001469C8(arg0);
                    func_00146298(arg0);
                }
            }
            if (func_001DEB90(M2C_FIELD(arg0, s32 *, 0x3E0)) == 0) {
                func_00146298(arg0);
            }
        }
    }
}
