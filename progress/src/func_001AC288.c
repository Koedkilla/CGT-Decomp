typedef struct {
    void *x0;
    u8 pad4[0x20];
    s32 x24;
    s32 x28;
    s32 x2C;
    s32 x30;
    u8 pad34[0x10];
    s32 x44;
    u8 pad48[0x18];
} Msg;

typedef struct Mgr99C Mgr99C;
extern Mgr99C *D_0055F99C[];

void *func_004C7374(void *, s32, u32);
s32 func_0028DD88(f32);
s32 func_00304500(Mgr99C *, Msg *);
void func_001AC328(void);

void func_001AC288(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    Msg msg;

    func_004C7374(&msg, 0, sizeof(msg));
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
    func_00304500(D_0055F99C[0], &msg);
}
