/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0049E170(M2C_UNK *, M2C_UNK *);        /* extern */
extern s32 D_0056D368;
extern M2C_UNK D_006156A8;
extern M2C_UNK D_006156B8;
extern M2C_UNK D_006156C8;
extern M2C_UNK D_006156E0;
extern M2C_UNK D_006156F8;
extern M2C_UNK D_00615708;
extern M2C_UNK D_00615718;
extern M2C_UNK D_00615728;
extern M2C_UNK D_00615740;
extern M2C_UNK D_00615750;
extern M2C_UNK D_00615760;
extern M2C_UNK D_00615778;
extern M2C_UNK D_00615790;
extern M2C_UNK D_006157A0;
extern M2C_UNK D_006157B8;
extern M2C_UNK D_006157D0;

void hlo_00479460(void) {
    D_0056D368 = 0;
    func_0049E170(&D_006156A8, &D_006156B8);
    func_0049E170(&D_006156C8, &D_006156E0);
    func_0049E170(&D_006156F8, &D_00615708);
    func_0049E170(&D_00615718, &D_00615728);
    func_0049E170(&D_00615740, &D_00615750);
    func_0049E170(&D_00615760, &D_00615778);
    func_0049E170(&D_00615790, &D_006157A0);
    func_0049E170(&D_006157B8, &D_006157D0);
}
