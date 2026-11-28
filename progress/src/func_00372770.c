typedef struct {
    u8 pad0[0x42C0];
    s32 unk42C0;        /* 0x42C0 */
    s32 unk42C4;        /* 0x42C4 */
    u8 pad42C8[0x50C9 - 0x42C8];
    u8 f50C9;           /* 0x50C9: bit 1, bit 3 */
    u8 pad50CA[6];
    u32 unk50D0;        /* 0x50D0 */
} NetShared;

s32 func_00373860(s32 srv, u8 idx, s32 a, s32 b);
s32 func_00373588(s32 srv, s32 a, s32 b, s32 c, s32 d);
s32 func_00372660(NetShared *self, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

static inline u8 shared_flag1(NetShared *s) {
    return (s->f50C9 >> 1) & 1;
}

static inline u8 shared_flag3(NetShared *s) {
    return (s->f50C9 >> 3) & 1;
}

s32 func_00372840(NetShared *self, u8 idx) {
    s32 ret;

    if (shared_flag1(self) != 1) {
        ret = 0;
    } else {
        ret = func_00373860(self->unk42C4, idx, 8, 9);
    }
    return ret;
}

s32 func_003727F8(NetShared *self) {
    if (shared_flag3(self) == 1 && shared_flag1(self) == 0 && self->unk50D0 >= 0x1005) {
        return 1;
    }
    return 0;
}

s32 func_00372770(NetShared *self, s32 a, s32 b, s32 c) {
    s32 ret;

    if (self->unk42C4 != 0) {
        ret = func_00373588(self->unk42C4, a, b, c, 0xFFFF);
    } else if (self->unk42C0 == 0) {
        ret = 0;
    } else {
        ret = func_00372660(self, 0, a, b, c, 0, 0);
    }
    return ret;
}
