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
s32 func_001E6260(NetObj *p, s32 mode);

s32 func_001A5C58(s32 id, s32 flag)
{
    NetObj *p;
    s32 ret;
    s32 off;

    p = func_003192A0(D_0055F9C0, id);
    off = (flag == 0);
    ret = 0;
    if (p != NULL && p->unk0 == 1 && p->unk970 != NULL) {
        if (off == 1) {
            if (func_001E6260(p, 3)) {
                ret = 1;
            } else {
                ret = 0;
            }
        } else {
            if (func_001E6260(p, 2)) {
                ret = 1;
            } else {
                ret = 0;
            }
        }
    }
    return ret;
}
