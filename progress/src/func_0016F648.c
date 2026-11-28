typedef struct NgObj NgObj;
typedef struct NgEvent NgEvent;

typedef struct {
    u8 pad0[0xBC];
    s32 (*fnBC)(NgObj *, NgEvent *, s32, s32);
} NgVtbl;

typedef struct {
    s32 type;
    s32 data;
    s32 unk8;
    s32 unkC;
} NgMsg;

struct NgEvent {
    u16 type;
    u8 pad2[0x1E];
    s32 data;
};

struct NgObj {
    u8 pad0[0x4C];
    NgVtbl *vtbl;
    u8 pad50[0xC8 - 0x50];
    void *fC8;
    u8 padCC[0x578 - 0xCC];
    s32 f578;
    s32 f57C;
    u8 pad580[0x5A0 - 0x580];
    s32 f5A0;
    s32 f5A4;
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 f5D4;
    u8 pad5D8[0x5F8 - 0x5D8];
    s32 f5F8;
    u8 pad5FC[0x9D0 - 0x5FC];
    u8 queue[4];
};

void func_0016F790(NgObj *o);
void ovl_netgui_a_func_00171C08(void *q);
NgEvent *func_00171CE0(void *q);
void func_0016C518(NgObj *o);
void func_0016EFD0(NgObj *o, void *x);
void func_00171548(s32 l, NgObj *sender, NgMsg *msg);

void func_0016F648(NgObj *o) {
    NgEvent *ev;
    s32 type;
    NgMsg msg;

    func_0016F790(o);
    ovl_netgui_a_func_00171C08(o->queue);
    if (o->f5F8 == 0) {
        func_0016C518(o);
        return;
    }
    while ((ev = func_00171CE0(o->queue)) != NULL) {
        type = ev->type;
        switch (type) {
        case 0:
            break;
        case 14:
            msg.type = type;
            msg.data = ev->data;
            func_00171548(((NgObj *)ev->data)->f578, (NgObj *)ev->data, 0);
            break;
        case 15:
            func_0016EFD0(o, ((NgObj *)ev->data)->fC8);
            ((NgObj *)ev->data)->fC8 = 0;
            msg.type = type;
            msg.data = ev->data;
            func_00171548(((NgObj *)ev->data)->f57C, (NgObj *)ev->data, 0);
            break;
        default:
            if (!o->vtbl->fnBC(o, ev, -(o->f5A0 + o->f5D4), -(o->f5A4 + o->f5D4))) {
                func_0016C518(o);
            }
            break;
        }
    }
}
