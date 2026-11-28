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

M2C_UNK func_0026DD18();                            /* extern */
M2C_UNK func_00282ED0();                            /* extern */
M2C_UNK func_003BB728(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK **, M2C_UNK **); /* extern */
M2C_UNK func_003BC180(s32);                         /* extern */
s32 func_003BC2D8();                                /* extern */
s32 func_003BC300();                                /* extern */
M2C_UNK func_003BC368(s32);                         /* extern */
M2C_UNK func_003BC758(s32, M2C_UNK *);              /* extern */
M2C_UNK func_003BC778(s32, M2C_UNK *);              /* extern */
M2C_UNK func_003BC8A8(s32);                         /* extern */
M2C_UNK func_003C50C8(M2C_UNK);                     /* extern */
M2C_UNK func_003C5C08(M2C_UNK *);                   /* extern */
M2C_UNK func_003C5CB0();                            /* extern */
M2C_UNK func_003E6050(s32, s32, s32);               /* extern */
s32 func_00542BC8();                                /* extern */
extern s32 D_0055F930;
extern M2C_UNK *D_00563E4C;
extern M2C_UNK *D_00563E50;
extern M2C_UNK *D_00563E54;
extern M2C_UNK *D_00563E58;
extern M2C_UNK *D_00563E5C;
extern M2C_UNK D_005FA2F0;
extern M2C_UNK D_005FA2F8;
extern s32 D_006335A0;
extern M2C_UNK *D_0065EE48;
extern void *D_0065EE4C;
extern M2C_UNK func_00281170;
extern M2C_UNK func_002812E0;
extern M2C_UNK func_00281390;
extern M2C_UNK func_00281AB8;
extern M2C_UNK func_00283080;
extern M2C_UNK func_002830A8;
extern M2C_UNK func_002830B0;
extern M2C_UNK func_002830B8;
extern M2C_UNK func_002830C0;

void func_00280770(void) {
    s32 temp_17;
    s32 temp_2;

    func_003C50C8(0);
    func_003C5C08(&D_005FA2F0);
    func_003C5CB0();
    temp_2 = func_00542BC8();
    D_006335A0 = temp_2;
    func_003BC368(temp_2);
    func_003BC758(D_006335A0, &func_00281170);
    D_0065EE4C = &func_00283080 + 0x20;
    func_003BC778(D_006335A0, &func_002830B0);
    D_00563E4C = &func_00281390;
    D_00563E50 = &func_002830B8;
    D_00563E54 = &func_00281AB8;
    D_00563E58 = &func_002830C0;
    D_00563E5C = &func_002812E0;
    D_0065EE48 = &func_002830A8;
    func_003BB728(D_006335A0, &D_005FA2F8, &func_00281AB8, &func_002830C0, &func_002812E0, &func_002830A8, &D_00563E4C, &D_00563E50);
    if ((func_003BC2D8() != 0) && (func_003BC300() != 0)) {
        temp_17 = func_003BC2D8();
        func_003E6050(D_0055F930, temp_17, func_003BC300());
    }
    func_00282ED0();
    func_003BC180(D_006335A0);
    func_003BC8A8(D_006335A0);
    func_003C50C8(1);
    func_0026DD18();
}
