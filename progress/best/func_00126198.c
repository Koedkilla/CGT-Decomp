typedef struct { s32 x, y, z, w; } QW;

s32 func_001960F8(s32 id);
s32 func_00196128(s32 id);

static inline void SetQW(QW *q, s32 w, s32 z, s32 y, s32 x) {
    q->w = w; q->z = z; q->y = y; q->x = x;
}

void func_00126198(s32 tex, s32 id, QW *pkt, s32 px, s32 py, s32 depth, f32 scale) {
    s32 off = depth * 12;
    s32 x = 0x800 - (func_001960F8(id) >> 1) + px;
    s32 y = 0x800 - (func_00196128(id) >> 1) + py;
    s32 w = func_001960F8(id) * scale;
    s32 h = func_00196128(id) * scale;
    s32 u, v;

    SetQW(&pkt[0], 0x50000007, 0, 0, 0x60000007);
    SetQW(&pkt[1], 0, 0x535310, 0x60000000, 0x8001);
    SetQW(&pkt[2], 0, 0, 0, 0x116);
    SetQW(&pkt[3], 0x80, 0x80, 0x80, 0x80);
    SetQW(&pkt[4], 0, 0, 8, 8);
    SetQW(&pkt[5], 0, 0, (y << 4) + off, (x << 4) + off);
    v = (func_00196128(tex) << 4) - 8;
    u = (func_001960F8(tex) << 4) - 8;
    SetQW(&pkt[6], 0, 0, v, u);
    SetQW(&pkt[7], 0, 0, (y << 4) + (h << 4) + off, (x << 4) + (w << 4) + off);
}
