typedef struct {
    u8 pad0[0x2A8];
    f32 unk2A8;
    u8 pad2AC[0x2D4 - 0x2AC];
    f32 unk2D4;
    f32 unk2D8;
    u8 pad2DC[0x2EC - 0x2DC];
    f32 unk2EC;
    u8 pad2F0[0x370 - 0x2F0];
    f32 unk370;
    u8 pad374[0x394 - 0x374];
    f32 unk394;
    u8 pad398[0x3D0 - 0x398];
    f32 unk3D0;
    f32 unk3D4;
    u8 pad3D8[0x3E8 - 0x3D8];
    f32 unk3E8;
} Obj39A240;

extern f32 D_00562948[];
void func_003AA980(Obj39A240 *);

void func_0039A240(Obj39A240 *o, f32 dt)
{
    f32 t;
    f32 target;
    f32 diff;
    f32 step;
    f32 cur;

    t = o->unk3D4 + o->unk3D0 - o->unk3D4 * o->unk3D0;
    o->unk3E8 = t;
    o->unk394 = t;
    target = (1.0f - t) * o->unk2A8 + t * o->unk2EC * o->unk2D4 * (1.0f - o->unk2D8);
    step = D_00562948[0] * dt;
    diff = target - o->unk370;
    if (step < diff) {
        o->unk370 = o->unk370 + step;
    } else if (diff < -step) {
        o->unk370 = o->unk370 - step;
    } else {
        o->unk370 = target;
    }
    func_003AA980(o);
}

typedef struct {
    u8 pad0[0x3C0];
    s32 unk3C0;
    s32 unk3C4;
    s32 unk3C8;
} Obj39B3D8;

void func_0039B3D8(Obj39B3D8 *o, s32 id)
{
    s32 a;
    s32 b;

    a = o->unk3C0;
    if (a == -1) {
        o->unk3C4 = a;
        o->unk3C0 = id;
        o->unk3C8 = a;
        return;
    }
    b = o->unk3C4;
    if (b == -1) {
        if (a != id) {
            o->unk3C4 = id;
        }
        o->unk3C8 = b;
        return;
    }
    if (b != id) {
        o->unk3C8 = id;
    }
}
