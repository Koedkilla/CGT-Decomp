typedef struct {
    s32 (*getc)(void *ctx);
    void (*finish)(void *ctx);
    s32 (*putc)(void *ctx, s32 c);
} NgTextOps;

typedef struct { f32 x, y, z, w; } NgVec4;

extern struct { u8 pad[0x2F4]; s32 unk2F4; } D_009E8150;

void func_00123398(void *ctx, NgVec4 *pos);
void func_00123390(void *ctx, NgVec4 *pos);

s32 func_00102D40(void *ctx, NgTextOps *ops)
{
    s32 result = -1;
    s32 c;

    while ((c = ops->getc(ctx)) > 0) {
        if (c < 0x20) {
            switch (c) {
            case '\n': {
                NgVec4 pos;
                func_00123398(ctx, &pos);
                pos.x = (f32)D_009E8150.unk2F4;
                pos.y += 26.0f;
                func_00123390(ctx, &pos);
                break;
            }
            case '\t': {
                NgVec4 pos;
                func_00123398(ctx, &pos);
                pos.x += 32.0f;
                func_00123390(ctx, &pos);
                break;
            }
            case '\r':
                break;
            }
        } else {
            if (ops->putc(ctx, c) == -1) {
                ops->finish(ctx);
                return result;
            }
            result = 1;
        }
    }
    return 0;
}
