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

M2C_UNK func_004CA1E8(void *);                      /* extern */
M2C_UNK func_005155F8(void *);                      /* extern */
M2C_UNK func_0051D278(void *);                      /* extern */
M2C_UNK func_0051D870(void *);                      /* extern */
M2C_UNK func_0051D908(void *);                      /* extern */

s32 func_00513E20(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_3) {                               /* irregular */
    case 0x12C:
        func_005155F8(M2C_FIELD(arg0, void **, 0x14));
        func_005155F8(M2C_FIELD(arg0, void **, 0x18));
    case 0xA:
    case 0x64:
block_15:
        func_004CA1E8(arg0);
        break;
    case 0xC8:
    case 0x190:
        func_004CA1E8(M2C_FIELD(arg0, void **, 0x14));
        func_004CA1E8(M2C_FIELD(arg0, void **, 0x18));
        goto block_15;
    case 0x320:
        func_0051D278(arg0 + 0x3F8);
        func_0051D870(M2C_FIELD(arg0, void **, 0x14));
        func_0051D908(M2C_FIELD(arg0, void **, 0x18));
        func_004CA1E8(arg0);
        break;
    }
    return 0;
}
