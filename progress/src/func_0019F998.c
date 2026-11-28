typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct NetSub {
    u8 pad0[0x1C4];
    VtEntry *vptr;          /* 0x1C4 */
} NetSub;

typedef struct NetObj {
    s32 state;              /* 0x00 */
    s32 unk4;
    s32 flags;              /* 0x08 */
    u8 padC[0x20];
    NetSub *sub;            /* 0x2C */
    u8 pad30[0x1C];
    VtEntry *vptr;          /* 0x4C */
    u8 pad50[0x130];
    f32 unk180;             /* 0x180 */
} NetObj;

typedef struct NetLink {
    s32 unk0;
    s32 state;              /* 0x04 */
} NetLink;

extern s32 D_0055F928[];
NetObj *func_003192A0(s32 list, s32 id);
s32 func_00181698(void);
s32 func_001072A8(NetObj *obj, s32 arg1);
NetLink *func_00107230(NetObj *obj);

void func_0019FBF8(s32 id)
{
    NetObj *obj;
    s32 on = 1;

    func_00181698();
    obj = func_003192A0(D_0055F9C0, id);
    if (obj != NULL) {
        if (!(obj->flags & 1)) {
            D_0055F928[0] = on;
            ((void (*)(void *, s32, s32))obj->vptr[3].pfn)((char *)obj + obj->vptr[3].delta, 1, 1);
        }
        if ((obj->flags & 1) == on && obj->state == 1) {
            func_001072A8(obj, 1);
        }
    }
}

s32 func_0019FA20(s32 id, s32 mode)
{
    NetObj *obj;
    NetLink *link;
    s32 state;

    obj = func_003192A0(D_0055F9C0, id);
    if (obj == NULL) {
        return 0;
    }
    if (mode == 1) {
        state = obj->state;
        if (state == mode && obj->unk180 > 0.0f) {
            link = func_00107230(obj);
            if (link != NULL && link->state == state) {
                return 1;
            }
        }
    }
    return obj->flags & 1;
}

s32 func_0019F998(s32 id, u128 *v)
{
    NetObj *obj;
    NetSub *sub;

    obj = func_003192A0(D_0055F9C0, id);
    if (obj != NULL && obj->state == 8) {
        sub = obj->sub;
        obj->flags |= 0x40;
        ((void (*)(void *, u128, s32))sub->vptr[5].pfn)((char *)sub + sub->vptr[5].delta, *v, 0);
        return 1;
    }
    return 0;
}

s32 func_0019F910(s32 id, u128 *v)
{
    NetObj *obj;
    NetSub *sub;

    obj = func_003192A0(D_0055F9C0, id);
    if (obj != NULL && obj->state == 2) {
        sub = obj->sub;
        obj->flags |= 0x40;
        ((void (*)(void *, u128, s32))sub->vptr[5].pfn)((char *)sub + sub->vptr[5].delta, *v, 0);
        return 1;
    }
    return 0;
}
