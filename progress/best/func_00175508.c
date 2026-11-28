/* Net GUI overlay (segment ovl_netgui_a): (re)creates text child idx of a widget from a tag list;
 * the text is copied into a 16-byte-rounded temporary buffer first. */
typedef struct {
    s32 tag;
    long val;
} NgTag;

typedef struct NgW175 {
    u8 pad0[0x928];
    s32 unk928;
    s32 unk92C;
    u8 pad930[0x94C - 0x930];
    s32 unk94C;
    s32 pad950;
    s32 unk954;
    f32 unk958;
    s32 unk95C;
    u8 unk960[0x10];
    u8 unk970[0x10];
    s32 unk980;
    s32 unk984;
    s32 unk988;
    s32 unk98C;
    s32 unk990;
    s32 unk994;
    s32 unk998;
    s32 unk99C[1];
} NgW175;

char *func_0013C380(u32 size);
void func_0013C3B0(char *p);
void func_0019D390(char *dst, char *src, u32 n);
s32 func_00174278(s32, s32, NgTag *, s32);

void func_00175508(NgW175 *self, s32 idx, char *text, u32 len) {
    NgTag tags[64];
    char *buf = NULL;
    s32 n;

    if (text != NULL) {
        buf = func_0013C380(((len + 0x10) >> 4) << 4);
        if (buf != NULL) {
            func_0019D390(buf, text, len);
            buf[len] = 0;
        }
    }
    n = 0;
    tags[n].tag = 0xC6; tags[n++].val = (long)buf;
    tags[n].tag = 9;    tags[n++].val = 0;
    tags[n].tag = 0xB;  tags[n++].val = 0;
    tags[n].tag = 0xE;  tags[n++].val = 0;
    tags[n].tag = 0x10; tags[n++].val = 0;
    tags[n].tag = 0x15; tags[n++].val = 0;
    tags[n].tag = 0x29; tags[n++].val = 0;
    tags[n].tag = 0xD0; tags[n++].val = self->unk94C;
    tags[n].tag = 0xD4; tags[n++].val = self->unk954;
    tags[n].tag = 0x3C; tags[n++].val = self->unk984;
    tags[n].tag = 0x3E; tags[n++].val = self->unk988;
    tags[n].tag = 0x40; tags[n++].val = self->unk98C;
    tags[n].tag = 0x42; tags[n++].val = self->unk990;
    tags[n].tag = 0xCA; tags[n++].val = self->unk994;
    tags[n].tag = 0xCC; tags[n++].val = self->unk998;
    tags[n].tag = 0x2A; tags[n++].val = 0;
    tags[n].tag = 0x15; tags[n++].val = 0;
    tags[n].tag = 0xC7; *(f32 *)&tags[n++].val = self->unk958;
    tags[n].tag = 0xCD; tags[n++].val = self->unk92C;
    tags[n].tag = 0xC8; tags[n++].val = (long)self->unk960;
    tags[n].tag = 0x12; tags[n++].val = (long)self->unk970;
    tags[n].tag = 0xD5; tags[n++].val = self->unk980;
    tags[n].tag = 0xD6; tags[n++].val = self->unk928;
    tags[n].tag = 0x13; tags[n++].val = self->unk95C;
    self->unk99C[idx] = func_00174278(0, 0, tags, n);
    if (buf != NULL) {
        func_0013C3B0(buf);
    }
}
