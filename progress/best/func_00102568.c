typedef struct {
    f32 unk0;
    f32 unk4;
    u8 pad8[8];
    f32 unk10;
    u8 pad14[0x5C - 0x14];
    void *unk5C;
    u8 pad60[0xC];
    s32 unk6C;
} NgFadeObj;

void func_00101D60(NgFadeObj *obj, void *p, f32 *out);

static f32 ng_cos(f32 x)
{
    f32 a = __builtin_fabsf(x);
    f32 u = a * -0.15915494f;
    f32 t = __builtin_fabsf(((u - 8388608.0f) + 8388608.0f) - u - 0.5f) - 0.25f;
    f32 t2 = t * t;
    f32 t3 = t * t2;
    f32 t5 = t3 * t2;
    f32 t7 = t5 * t2;
    f32 t9 = t7 * t2;
    return t * 6.2831855f + t3 * -41.341702f + t5 * 81.605247f + t7 * -76.705856f + t9 * 39.710682f;
}

void func_00102568(NgFadeObj *obj, f32 scale)
{
    f32 v[2];
    f32 base;
    f32 c;

    if (obj->unk5C == NULL) {
        obj->unk4 = 1.0f;
        obj->unk0 = 1.0f;
        return;
    }
    func_00101D60(obj, obj->unk5C, v);
    if (v[0] > 1.0f || v[1] > 1.0f) {
        obj->unk4 = 1.0f;
        obj->unk0 = 1.0f;
    }
    base = obj->unk10;
    if (obj->unk6C == 0) {
        obj->unk4 = base;
        obj->unk0 = base;
        return;
    }
    c = ng_cos(v[0] * 1.5707964f);
    obj->unk0 = 0.75f;
    obj->unk4 = ((1.0f - c) * (1.0f - base) + base) * scale;
}
