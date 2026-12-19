
typedef struct {
    void *x0;
    u8 pad4[0x20];
    s32 x24, x28, x2C, x30;
    u8 pad34[0x10];
    s32 x44, x48, x4C;
    u8 pad50[0x10];
} Msg;
typedef struct { u8 pad0[0x1FC]; s32 x1FC; } Obj980;
typedef struct Mgr99C Mgr99C;
extern Mgr99C *D_0055F99C;
extern Obj980 *D_0055F980;
void *func_004C7374(void *, s32, u32);
s32 func_0028DD88(f32);
s32 func_00304500(Mgr99C *, Msg *);
s32 func_001B1E60(D_00628730_rec *);
s32 func_0011C7D0(void);
void func_0011CAC0(s32);
void func_001AC1E0(void);
void func_001AC328(void);

void func_001AC128(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Msg msg;
    func_004C7374(&msg, 0, 0x60);
    msg.x0 = func_001AC1E0;
    msg.x44 = arg0;
    msg.x48 = arg1;
    msg.x4C = arg2;
    msg.x24 = arg3;
    msg.x28 = arg4;
    msg.x2C = 2;
    msg.x30 = arg5;
    if (arg5 != 0) {
        msg.x2C = 3;
    } else {
        msg.x2C = 6;
    }
    func_00304500(D_0055F99C, &msg);
}

void func_001AC1E8(void *arg0, s32 arg1, s32 arg2, f32 arg3) {
    Msg msg;
    func_004C7374(&msg, 0, 0x60);
    msg.x0 = arg0;
    msg.x44 = arg1;
    msg.x48 = arg2;
    msg.x24 = func_0028DD88(arg3);
    msg.x2C = 6;
    if (D_0055F980->x1FC & 1) {
        msg.x2C = 0x1E;
    }
    func_00304500(D_0055F99C, &msg);
}

void func_001AC288(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    Msg msg;
    func_004C7374(&msg, 0, 0x60);
    msg.x0 = func_001AC328;
    msg.x44 = arg0;
    msg.x24 = func_0028DD88(arg3);
    msg.x28 = arg1;
    msg.x2C = 0xA;
    msg.x30 = arg2;
    if (arg2 == 0) {
        msg.x2C = 0xE;
    } else {
        msg.x2C = 0xB;
    }
    func_00304500(D_0055F99C, &msg);
}

void func_001ABFD0(s32 arg0) {
    s32 temp_2 = func_001B1E60(&D_00628730);
    s32 var_16 = arg0 - temp_2;
    if ((temp_2 < arg0) && (var_16 > 0)) {
        do {
            s32 temp_2_2 = func_0011C7D0();
            if (temp_2_2 == 0) {
                break;
            }
            var_16 -= 1;
            func_0011CAC0(temp_2_2);
        } while (var_16 > 0);
    }
}
