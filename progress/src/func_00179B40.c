/* Net GUI overlay (segment ovl_netgui_a): colour panel widget, clip rect -> GS SCISSOR. */
typedef struct {
    u64 SCAX0 : 11;
    u64 pad11 : 5;
    u64 SCAX1 : 11;
    u64 pad27 : 5;
    u64 SCAY0 : 11;
    u64 pad43 : 5;
    u64 SCAY1 : 11;
    u64 pad59 : 5;
} NgScissor;

typedef struct {
    u8 pad0[0x20];
    NgScissor scissor;  /* 0x20 */
    u64 scissorAddr;    /* 0x28 */
    u8 pad30[0x10];
} NgClipPkt;

struct NgObj179;
typedef struct {
    u8 pad0[0x9C];
    void (*getPos)(struct NgObj179 *, s32 *, s32 *);
} NgObj179Vt;

typedef struct NgObj179 {
    u8 pad0[0x4C];
    NgObj179Vt *vt;     /* 0x4C */
    s32 pad50;
    void *unk54;        /* 0x54 */
    u8 pad58[0x494];
    s32 bufIdx;         /* 0x4EC */
    u8 pad4F0[0xB0];
    s32 x;              /* 0x5A0 */
    s32 y;              /* 0x5A4 */
    s32 pad5A8;
    s32 w;              /* 0x5AC */
    s32 h;              /* 0x5B0 */
    u8 pad5B4[0x20];
    s32 off;            /* 0x5D4 */
    u8 pad5D8[0x2FC];
    s32 border;         /* 0x8D4 */
    u8 pad8D8[0x38];
    s32 unk910;
    s32 unk914;
    u8 pad918[0x1E8];
    NgClipPkt clipPkt[2]; /* 0xB00 */
    s32 unkB80;
    s32 unkB84;
    u8 padB88[0xD4];
    s32 parentClip[4];  /* 0xC5C */
    s32 clipX0;         /* 0xC6C */
    s32 clipY0;         /* 0xC70 */
    s32 clipX1;         /* 0xC74 */
    s32 clipY1;         /* 0xC78 */
    u8 padC7C[0x74];
    s32 unkCF0;
    s32 unkCF4;
} NgObj179;

void func_0016CD90(void *, s32 *);
void func_0016B5F0(s32, s32, s32, s32, s32 *, s32 *, s32 *, s32 *);

void func_00179B40(NgObj179 *self) {
    NgClipPkt *pkt = &self->clipPkt[self->bufIdx];
    s32 off;
    s32 dx, dy;

    self->vt->getPos(self, &self->clipX0, &self->clipY0);
    if (self->unk54 != NULL) {
        off = 0;
        func_0016CD90(self->unk54, &off);
        self->clipX0 += off;
        self->clipY0 += off;
    }
    self->clipX1 = self->clipX0 + self->w;
    self->clipY1 = self->clipY0 + self->h;
    dx = self->border + self->unkCF0;
    dy = self->border + self->unkCF4;
    self->clipX0 += dx;
    self->clipY0 += dy;
    self->clipX1 -= dx;
    self->clipY1 -= dy;
    func_0016B5F0(self->parentClip[0], self->parentClip[1], self->parentClip[2], self->parentClip[3],
                  &self->clipX0, &self->clipY0, &self->clipX1, &self->clipY1);
    pkt->scissor.SCAX0 = self->clipX0 >> 4;
    pkt->scissor.SCAX1 = self->clipX1 >> 4;
    if (self->bufIdx != 0) {
        pkt->scissor.SCAY0 = self->clipY0 >> 4;
        pkt->scissor.SCAY1 = (self->clipY1 >> 4) - 1;
    } else {
        pkt->scissor.SCAY0 = (self->clipY0 + 7) >> 4;
        pkt->scissor.SCAY1 = ((self->clipY1 + 15) >> 4) - 1;
    }
}
