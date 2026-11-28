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

typedef struct {
    s32 type;
    u8 pad4[0x3C];
    s32 x40;
    u8 pad44[0x1C];
} Entry99C;

typedef struct {
    u8 pad0[8];
    Entry99C *entries;
    u8 padC[4];
    u32 count;
} Mgr99C;

extern Mgr99C *D_0055F99C[];

void *func_004C7374(void *, s32, u32);
s32 func_0028DD88(f32);
s32 func_00304500(Mgr99C *, Msg *);
s32 func_003047E8(Mgr99C *, Entry99C *);
void func_001AC3C8(void);
void func_001AC328(void);

void func_001AC358(s32 arg0, f32 arg1) {
    Msg msg;

    func_004C7374(&msg, 0, sizeof(msg));
    msg.x0 = func_001AC3C8;
    msg.x44 = arg0;
    msg.x24 = func_0028DD88(arg1);
    msg.x2C = 0xE;
    func_00304500(D_0055F99C[0], &msg);
}

void func_001AC408(void *arg0, f32 arg1) {
    Msg msg;

    func_004C7374(&msg, 0, sizeof(msg));
    msg.x0 = arg0;
    msg.x24 = func_0028DD88(arg1);
    msg.x2C = 0xE;
    func_00304500(D_0055F99C[0], &msg);
}

void func_001AC288(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    Msg msg;

    func_004C7374(&msg, 0, sizeof(msg));
    msg.x0 = func_001AC328;
    msg.x44 = arg0;
    msg.x24 = func_0028DD88(arg3);
    msg.x28 = arg1;
    msg.x2C = 0xA;
    msg.x30 = arg2;
    if (arg2 != 0) {
        msg.x2C = 0xB;
    } else {
        msg.x2C = 0xE;
    }
    func_00304500(D_0055F99C[0], &msg);
}

void func_001AC470(s32 arg0) {
    u32 i;
    u32 n = D_0055F99C[0]->count;

    for (i = 0; i < n; i++) {
        Entry99C *e = &D_0055F99C[0]->entries[i];
        if (e->type == 0x63 && e->x40 == arg0) {
            func_003047E8(D_0055F99C[0], e);
            break;
        }
    }
}
