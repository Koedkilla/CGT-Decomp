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
s32 func_00304500(Mgr99C *, Msg *);
void func_001AA3B8(void);
void func_0033C240(s32, s32);

void func_001AA3D8(s32 arg0)
{
    Msg msg;

    if (arg0 != 0) {
        func_004C7374(&msg, 0, sizeof(msg));
        msg.x0 = func_001AA3B8;
        msg.x24 = arg0;
        msg.x2C = 0x16;
        func_00304500(D_0055F99C[0], &msg);
    }
    func_0033C240(1, 2);
}
