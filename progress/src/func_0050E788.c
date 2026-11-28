/* Main program (segment cod): PNG reader, chunk helpers. Library file built for size (-Os). */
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

void func_0050C338(PngRead *png, u8 *buf, u32 length);
s32 func_0050C418(PngRead *png);
s32 func_0050C388(PngRead *png, u32 skip);
void func_0050E800(PngRead *png, u8 *chunk_name);

/* the library's warning/error reporting expands to nothing */
#define PngChunkWarning(png, msg)
#define PngChunkError(png, msg)

#define IS_NONALPHA(c) ((c) < 41 || (c) > 122 || ((c) > 90 && (c) < 97))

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
        if (((png->chunk_name[0] & 0x20) && !(png->flags & 0x200)) ||
            (!(png->chunk_name[0] & 0x20) && (png->flags & 0x400))) {
            PngChunkWarning(png, "CRC error");
        } else {
            PngChunkError(png, "CRC error");
        }
        return 1;
    }
    return 0;
}

void func_0050E788(PngRead *png, void *info, u32 length)
{
    func_0050E800(png, png->chunk_name);
    if (!(png->chunk_name[0] & 0x20)) {
        PngChunkError(png, "unknown critical chunk");
        if (info == NULL) {
            return;
        }
    }
    if (png->mode & 4) {
        png->mode |= 8;
    }
    func_0050C388(png, length);
}

void func_0050E800(PngRead *png, u8 *chunk_name)
{
    if (IS_NONALPHA(chunk_name[0]) || IS_NONALPHA(chunk_name[1]) ||
        IS_NONALPHA(chunk_name[2]) || IS_NONALPHA(chunk_name[3])) {
        PngChunkError(png, "invalid chunk type");
    }
}
