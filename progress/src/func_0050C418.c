/* Main program (segment cod): PNG reader, chunk CRC helpers. */
typedef struct PngRead {
    long jmpbuf[0x108 / 8];         /* 0x000 */
    u32 mode;                       /* 0x108 */
    u32 flags;                      /* 0x10C */
    char pad110[0x14C - 0x110];
    u8 *zbuf;                       /* 0x14C */
    u32 zbuf_size;                  /* 0x150 */
    char pad154[0x1B0 - 0x154];
    u32 crc;                        /* 0x1B0 */
    char pad1B4[0x1BC - 0x1B4];
    u8 chunk_name[5];               /* 0x1BC */
} PngRead;

void func_00506E20(PngRead *png, u8 *data, u32 length);
void func_0050C338(PngRead *png, u8 *buf, u32 length);
s32 func_0050C418(PngRead *png);
s32 func_0050C388(PngRead *png, u32 skip);

u32 func_0050C2C0(u8 *buf)
{
    u32 i = ((u32)(*buf) << 24) + ((u32)(*(buf + 1)) << 16) + ((u32)(*(buf + 2)) << 8) + (u32)(*(buf + 3));

    return i;
}

s32 func_0050C388(PngRead *png, u32 skip)
{
    u32 i;
    u32 istop = png->zbuf_size;

    for (i = skip; i > istop; i -= istop) {
        func_0050C338(png, png->zbuf, png->zbuf_size);
    }
    if (i) {
        func_0050C338(png, png->zbuf, i);
    }
    if (func_0050C418(png)) {
        return 1;
    }
    return 0;
}

s32 func_0050C418(PngRead *png)
{
    u8 crc_bytes[4];
    u32 crc;
    s32 need_crc = 1;

    if (png->chunk_name[0] & 0x20) {
        if ((png->flags & 0x300) == 0x300) {
            need_crc = 0;
        }
    } else {
        if (png->flags & 0x800) {
            need_crc = 0;
        }
    }
    func_00506E20(png, crc_bytes, 4);
    if (need_crc) {
        crc = func_0050C2C0(crc_bytes);
        return crc != png->crc;
    } else {
        return 0;
    }
}

void func_0050C760(PngRead *png, void *info, u32 length)
{
    if (!(png->mode & 1) || !(png->mode & 4)) {
        if (info == NULL) {
            return;
        }
    }
    png->mode |= 0x18;
    func_0050C388(png, length);
}
