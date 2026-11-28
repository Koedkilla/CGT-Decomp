typedef struct {
    s32 unk0;
    s32 unk4;
} NetSub;

typedef struct {
    s32 unk0;
    u8 pad4[0x970 - 4];
    NetSub *unk970;
    u8 pad974[0x1060 - 0x974];
    s32 unk1060;
} NetObj;

NetObj *func_003192A0(s32 mgr, s32 id);
s32 func_001E6260(NetObj *p, s32 mode);
s32 func_004813B0(s32 h, s32 arg);
void func_004819F0(s32 h, s32 val);

s32 func_001A5C58(s32 id, s32 flag)
{
    NetObj *p;
    s32 ret;
    s32 off;

    p = func_003192A0(D_0055F9C0, id);
    off = (flag == 0);
    ret = 0;
    if (p != NULL && p->unk0 == 1 && p->unk970 != NULL) {
        if (func_001E6260(p, (off == 1) ? 3 : 2)) {
            ret = 1;
        } else {
            ret = 0;
        }
    }
    return ret;
}

s32 func_001A5E00(s32 id)
{
    NetObj *p;

    p = func_003192A0(D_0055F9C0, id);
    if (p == NULL) {
        return -1;
    }
    if (p->unk970 == NULL) {
        return -1;
    }
    return p->unk970->unk4;
}

s32 func_001A5E98(s32 id, s32 arg)
{
    NetObj *p;
    s32 h;

    p = func_003192A0(D_0055F9C0, id);
    if (p == NULL) {
        return 0;
    }
    h = p->unk1060;
    if (h == 0) {
        return 0;
    }
    return func_004813B0(h, arg) != 0;
}

void func_001A5F90(s32 id, f32 val)
{
    NetObj *p;
    s32 h;

    p = func_003192A0(D_0055F9C0, id);
    if (p != NULL) {
        h = p->unk1060;
        if (h != 0) {
            func_004819F0(h, (s32)val);
        }
    }
}
