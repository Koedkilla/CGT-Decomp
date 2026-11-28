typedef struct Item28 { s32 unk0; u8 pad4[0x24]; } Item28;

typedef struct NetObj {
    s32 unk0;                   /* 0x000 */
    u8 pad4[0x180 - 0x4];
    f32 unk180;                 /* 0x180 */
    u8 pad184[0x7DC - 0x184];
    Item28 *items;              /* 0x7DC */
    u8 pad7E0[0x844 - 0x7E0];
    void *unk844;               /* 0x844 */
    u8 pad848[0x1454 - 0x848];
    s32 unk1454;                /* 0x1454 */
    u8 unk1458;                 /* 0x1458 */
    u8 pad1459[0x1460 - 0x1459];
    u64 bits0 : 40;             /* 0x1460 */
    u64 flag : 1;
    u64 bits41 : 23;
} NetObj;

typedef struct Cfg55F988 { u8 pad0[0x14]; s32 unk14; } Cfg55F988;
extern Cfg55F988 *D_0055F988;

NetObj *func_003192A0(s32 mgr, s32 id);
s32 func_0053F4F0(NetObj *obj);
void func_00235C78(s32 x, NetObj *obj, s32 a, s32 b, s32 c, s32 d);
void func_0021D6D0(NetObj *a, f32 f, u16 x, NetObj *b, s32 c, s32 d);
s32 *func_002293D8(NetObj *obj, s32 n);
void func_00224D38(NetObj *obj);

void func_001A9140(s32 id, s32 idx)
{
    NetObj *obj = func_003192A0(D_0055F9C0, id);
    s32 x;

    if (obj->unk0 != 0) {
        return;
    }
    if (obj->unk180 <= 0.0f) {
        return;
    }
    x = 0;
    if (idx >= 0) {
        if (idx < func_0053F4F0(obj)) {
            x = obj->items[idx].unk0;
        } else {
            x = 0;
        }
    }
    if (x != 0) {
        func_00235C78(x, obj, 0, 0, 0, 0);
    }
}

void func_001A9090(s32 id, s32 id2, u16 x, s32 c, s32 d)
{
    NetObj *a = func_003192A0(D_0055F9C0, id);
    NetObj *b = NULL;

    if (id2 != -1) {
        b = func_003192A0(D_0055F9C0, id2);
    }
    if (a != NULL) {
        func_0021D6D0(a, 0.0f, x, b, c, d);
    }
}

s32 func_001A8FB0(s32 id)
{
    NetObj *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        s32 *p = func_002293D8(obj, 1);
        if (p != NULL) {
            return p[1];
        }
    }
    return -1;
}

void func_001A8EF0(s32 id, s32 id2, u8 v, s32 flag)
{
    NetObj *a = func_003192A0(D_0055F9C0, id);
    NetObj *b = func_003192A0(D_0055F9C0, id2);

    if (a != NULL) {
        a->unk844 = b;
        a->unk1458 = v;
        a->flag = flag;
        a->unk1454 = D_0055F988->unk14;
        func_00224D38(a);
    }
}
