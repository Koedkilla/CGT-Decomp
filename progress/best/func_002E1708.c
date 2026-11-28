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

M2C_UNK func_002E1528(s32, void *);                 /* extern */
M2C_UNK func_002E1580(s32);                         /* extern */
M2C_UNK func_002E1E30(void *);                      /* extern */

void func_002E1708(void *arg0) {
    s32 (*temp_4)(M2C_UNK);

    if (M2C_FIELD(arg0, s32 *, 0x15C) != 0) {
        func_002E1E30(M2C_FIELD(arg0, void **, 0x144));
        if ((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x144), s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x140)) >= 0x64U) {
            temp_4 = M2C_FIELD(arg0, s32 (**)(M2C_UNK), 0x168);
            if ((temp_4 != NULL) && (M2C_FIELD(arg0, s32 *, 0x15C) != M2C_FIELD(arg0, s32 *, 0x158)) && (temp_4(temp_4) == 1)) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x100);
                if (M2C_FIELD(arg0, s32 *, 0x158) != 0) {
                    func_002E1580(M2C_FIELD(arg0, s32 *, 0x15C));
                    func_002E1528(M2C_FIELD(arg0, s32 *, 0x158), M2C_FIELD(arg0, void **, 0x144));
                    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0x158);
                } else {
                    if (M2C_FIELD(arg0, M2C_UNK (**)(void *, s32), 0x16C) != NULL) {
                        func_002E1580(M2C_FIELD(arg0, s32 *, 0x15C));
                        M2C_FIELD(arg0, M2C_UNK (**)(void *, s32), 0x16C)(arg0, M2C_FIELD(arg0, s32 *, 0x15C));
                    } else {
                        func_002E1580(M2C_FIELD(arg0, s32 *, 0x15C));
                    }
                    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
                    M2C_FIELD(arg0, s32 *, 4) = 0;
                }
                M2C_FIELD(arg0, s32 (**)(M2C_UNK), 0x168) = NULL;
            }
        }
    }
}
