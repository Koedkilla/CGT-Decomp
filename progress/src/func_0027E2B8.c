typedef struct { u8 pad0[0xC]; s32 cur; u16 count; } List627098;
typedef struct {
    u8 pad0[0x520];
    unsigned long lo520 : 41;
    unsigned long flag41 : 1;
    unsigned long hi520 : 22;
} Item;
typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x34];
    u8 unk74;
} MenuObj;
typedef struct { u8 pad0[0x4]; u16 name[0x20]; s32 flags; } Obj627080;
typedef struct { u8 pad0[0x28]; s32 unk28; } Obj6335A0;
typedef struct { u8 pad0[0x10]; u32 unk10; } Msg;
typedef struct {
    u8 pad0[0x64];
    s32 unk64;
    void *unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
} Obj27EC90;

extern List627098 D_00627098;
extern Obj627080 *D_00627080[];
extern Obj6335A0 *D_006335A0[];
extern s32 D_0062BB4C[];

Item *func_0014EE88(void *, s32);
s32 func_003C1AB0(void *, u32, s32);
void func_003D7658(s32, u32);
void func_0027DEE8(void *);
void func_0027E4C8(void *);
void func_0027E418(void *);
void func_0027E438(void *);
void ovl_netgui_a_func_00152538(s32);
void func_003CE188(s32, s32);
void func_004C5448(u16 *);

void func_0027E960(MenuObj *obj)
{
    s32 h;

    h = func_003C1AB0(obj->unk40, 0x8643E38C, 0);
    switch (obj->unk74) {
    case 0:
        func_003D7658(h, 0x1285E83);
        break;
    case 1:
        func_003D7658(h, 0x12845);
        break;
    }
    func_0014EE88(&D_00627098, D_00627098.cur)->flag41 = obj->unk74;
}

s32 func_0027E368(void *self, s32 msg, Msg *data)
{
    switch (msg) {
    case 0x15:
        func_0027DEE8(self);
        return 1;
    case 0x16:
        func_0027E4C8(self);
        return 1;
    case 4:
        switch (data->unk10) {
        case 0x8CC6ED54:
            func_0027E418(self);
            return 1;
        case 0x3BA5EEAD:
            func_0027E438(self);
            return 1;
        }
        break;
    }
    return 0;
}

void func_0027EF98(Obj27EC90 *this)
{
    this->unk78 = 1;
    switch (this->unk6C) {
    case 1:
        ovl_netgui_a_func_00152538(1);
        break;
    case 4:
    case 5:
    case 6:
    case 13:
        ovl_netgui_a_func_00152538(4);
        break;
    case 9:
        ovl_netgui_a_func_00152538(2);
        break;
    case 7:
    case 8:
    case 10:
    case 11:
    case 14:
        if (D_0062BB4C[0] == 1) {
            ovl_netgui_a_func_00152538(7);
        } else {
            ovl_netgui_a_func_00152538(3);
        }
        break;
    case 0:
        ovl_netgui_a_func_00152538(8);
        break;
    }
}

void func_0027E2B8(s32 arg0)
{
    if (arg0 == 1) {
        func_003CE188(D_006335A0[0]->unk28, 4);
    } else {
        func_004C5448(D_00627080[0]->name);
        D_00627080[0]->flags &= ~0x20;
        func_003CE188(D_006335A0[0]->unk28, 4);
    }
}
