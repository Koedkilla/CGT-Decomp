typedef struct {
    s32 unk0;
    s32 unk4;
} NetSub;

typedef struct {
    s32 unk0;
    u8 pad4[0x970 - 4];
    NetSub *unk970;
} NetObj;

NetObj *func_003192A0(s32 mgr, s32 id);
s32 func_00219F50(NetObj *a, NetObj *b, s32 arg2, s32 *out);
s32 func_001E6588(NetObj *b, s32 mode, NetObj *a, s32 val);
s32 func_001E6260(NetObj *p, s32 mode);
NetSub *func_001ECF10(NetObj *p, s32 *out);

s32 func_001A5AF8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 val;
    NetObj *a;
    NetObj *b;

    a = func_003192A0(D_0055F9C0, arg1);
    b = func_003192A0(D_0055F9C0, arg0);
    if (func_00219F50(a, b, arg2, &val) && func_001E6588(b, 2, a, val)) {
        return 1;
    }
    return 0;
}

s32 func_001A5C58(s32 id, s32 flag)
{
    NetObj *p;
    s32 ret = 0;

    p = func_003192A0(D_0055F9C0, id);
    if (p != NULL && p->unk0 == 1 && p->unk970 != NULL) {
        if (func_001E6260(p, flag == 0 ? 3 : 2)) {
            ret = 1;
        }
    }
    return ret;
}

s32 func_001A5978(s32 id)
{
    s32 tmp;
    NetObj *p;
    NetSub *s;

    p = func_003192A0(D_0055F9C0, id);
    if (p != NULL) {
        s = func_001ECF10(p, &tmp);
        if (s != NULL) {
            return s->unk4;
        }
    }
    return -1;
}

s32 func_001A5D58(s32 id, s32 val)
{
    NetObj *p;

    p = func_003192A0(D_0055F9C0, id);
    if (p == NULL) {
        return 0;
    }
    if (p->unk0 != 1) {
        return 0;
    }
    if (p->unk970 == NULL) {
        return 0;
    }
    if (val == -1) {
        return 1;
    }
    if (p->unk970->unk4 == val) {
        return 1;
    }
    return 0;
}
