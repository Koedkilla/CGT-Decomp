typedef unsigned int u128 __attribute__((mode(TI)));
typedef struct VtEntry { s16 delta; s16 index; void *pfn; } VtEntry;
typedef struct NetMgr { u8 pad0[0x4978]; VtEntry *vptr; } NetMgr;
typedef struct NetSub { u8 pad0[0xB8]; unsigned long unkB8; u8 padC0[0x50]; u128 unk110; } NetSub;
typedef struct NetLink { u8 pad0[0x3E8]; s32 mode; } NetLink;
typedef struct NetObj { s32 state; u8 pad4[0x28]; NetSub *sub; u8 pad30[0x10]; s32 unk40; u8 pad44[0x43C]; NetLink *link; } NetObj;
typedef struct NetFlags { u8 pad0[0x1FC]; s32 flags; } NetFlags;
typedef struct { s32 id; s32 pad[3]; } NetKey;
extern NetMgr *D_0055F9CC;
extern NetFlags *D_0055F980;
extern s32 D_0055F990;
extern s32 D_00554444;
NetObj *func_003192A0(s32 list, s32 id);
void func_00548A68(NetSub *sub, u128 *pos);
void func_002E27A8(s32 kind, NetObj *obj, u16 arg, s32 x);
void func_001FB218(NetObj *obj);
s32 func_0035A738(s32 h, s32 a, u16 b);
void func_001FBE30(NetObj *obj, s32 r);
typedef s32 (*MgrFindFn)(void *, NetKey *);
typedef void (*MgrSendFn)(void *, s32, u16, f32, u128 *, s32, s32, s32, f32);

static inline void GetPos(NetSub *sub, u128 *out)
{
    if (((s32)(sub->unkB8 >> 6) & 0xF) == 0) {
        *out = sub->unk110;
    } else {
        func_00548A68(sub, out);
    }
}

void func_001943A8(s32 id, u16 arg1, s32 arg2)
{
    NetObj *obj;
    NetKey key;
    u128 pos;
    NetLink *link;
    s32 linked;
    s32 done;
    s32 r;

    obj = func_003192A0(D_0055F9C0, id);
    if (obj == NULL) {
        return;
    }
    if (((MgrFindFn)D_0055F9CC->vptr[62].pfn)((char *)D_0055F9CC + D_0055F9CC->vptr[62].delta, (key.id = obj->unk40, &key)) == 1) {
        return;
    }
    GetPos(obj->sub, &pos);
    done = 0;
    if (obj->state == 1) {
        link = obj->link;
        linked = 0;
        if (link != NULL) {
            linked = 1;
            if (link->mode == 2) {
                linked = 0;
            }
        }
        if (linked == 1 && link->mode == 1) {
            ((MgrSendFn)D_0055F9CC->vptr[29].pfn)((char *)D_0055F9CC + D_0055F9CC->vptr[29].delta, arg2, arg1, 0.0f, NULL, obj->unk40, -1, 0, 1.0f);
            done = 1;
        }
    }
    if (!done) {
        ((MgrSendFn)D_0055F9CC->vptr[29].pfn)((char *)D_0055F9CC + D_0055F9CC->vptr[29].delta, arg2, arg1, 0.0f, &pos, obj->unk40, -1, 0, 1.0f);
    }
    if (D_0055F980->flags & 1) {
        func_002E27A8(9, obj, arg1, 0);
    }
    if (obj->state == 1) {
        func_001FB218(obj);
        r = func_0035A738(D_0055F990, arg2, arg1);
        if (r == 0) {
            r = D_00554444;
        }
        func_001FBE30(obj, r);
    }
}
