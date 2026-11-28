typedef struct {
    s32 unk0[35];
} NetRec; /* 0x8C */

typedef struct {
    NetRec *rec;    /* 0x00 */
    s32 unk4[4];
    s32 state;      /* 0x14 */
    s32 unk18[3];
} NetSlot; /* 0x24 */

typedef struct {
    s32 unk0;
    u8 count;       /* 0x04 */
    NetSlot slots[232]; /* 0x08 */
    char *unk20A8;  /* 0x20A8 */
} NetObj;

typedef struct {
    s32 hdr[2];
    NetRec recs[4]; /* 0x08 */
} NetMsg; /* 0x238 */

NetMsg *func_0036DFF8(void *pool, s32 arg1, s32 arg2);
void func_0036E068(void *pool, NetMsg *msg);
void func_00373588(NetObj *obj, NetMsg *msg, s32 size, s32 arg3, s32 arg4);
void *func_004C7374(void *dst, s32 c, unsigned long n);

void func_003745A0(NetObj *obj) {
    NetMsg *msg;
    NetSlot *slot;
    u32 i;

    msg = func_0036DFF8(obj->unk20A8 + 0x238, 8, 0);
    func_004C7374(msg->recs, 0, sizeof(msg->recs));
    slot = obj->slots;
    for (i = 0; i <= obj->count; i++, slot++) {
        if (slot->state >= 5 && slot->state != 0x12) {
            msg->recs[i] = *slot->rec;
        }
    }
    func_00373588(obj, msg, sizeof(NetMsg), 1, 0xFFFF);
    func_0036E068(obj->unk20A8 + 0x238, msg);
}
