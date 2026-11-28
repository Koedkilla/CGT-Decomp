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

M2C_UNK func_002A06C0(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *);  /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern M2C_UNK D_0061C468;
extern M2C_UNK D_0061C480;

void *func_004F5BE0(s32 arg0, void *arg1) {
    s32 temp_19;
    s32 temp_2;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, -0x40);
    temp_19 = func_002A48C8();
    switch (arg0) {                                 /* irregular */
    case 0:
        break;
    default:
        M2C_FIELD(arg1, s32 *, 0) = -1;
        break;
    case 1:
        func_002A06C0(temp_18 + 0x2E80, arg1, 6);
block_10:
        M2C_FIELD(arg1, s32 *, 0) = 0;
        break;
    case 2:
        temp_2 = M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(temp_18, s32 *, 0x2E88) = temp_2;
        if (temp_2 & 1) {
            func_002A0890(6, &D_0061C468, temp_18 + 0x14);
        } else {
            func_002A0890(6, &D_0061C480, temp_18 + 0x14);
        }
        goto block_10;
    case 3:
        M2C_FIELD(temp_18, s32 *, 0x134) = (s32) M2C_FIELD(arg1, s32 *, 0);
        goto block_10;
    }
    func_002A4920(temp_19);
    return arg1;
}
