/* Main program (segment cod): PNG reader, header chunk. Library file built for size (-Os). */
typedef struct PngRead {
    long jmpbuf[0x108 / 8];         /* 0x000 */
    u32 mode;                       /* 0x108 */
    u32 flags;                      /* 0x10C */
    char pad110[0x14C - 0x110];
    u8 *zbuf;                       /* 0x14C */
    u32 zbuf_size;                  /* 0x150 */
    char pad154[0x168 - 0x154];
    u32 width;                      /* 0x168 */
    u32 height;                     /* 0x16C */
    char pad170[0x178 - 0x170];
    u32 rowbytes;                   /* 0x178 */
    char pad17C[0x1B0 - 0x17C];
    u32 crc;                        /* 0x1B0 */
    char pad1B4[0x1BC - 0x1B4];
    u8 chunk_name[5];               /* 0x1BC */
    u8 unk1C1;
    u8 unk1C2;
    u8 interlaced;                  /* 0x1C3 */
    u8 unk1C4;
    u8 unk1C5;
    u8 color_type;                  /* 0x1C6 */
    u8 bit_depth;                   /* 0x1C7 */
    u8 unk1C8;
    u8 pixel_depth;                 /* 0x1C9 */
    u8 channels;                    /* 0x1CA */
} PngRead;

typedef struct PngInfo PngInfo;

void func_0050C338(PngRead *png, u8 *buf, u32 length);
s32 func_0050C388(PngRead *png, u32 skip);
u32 func_0050C2C0(u8 *buf);
void func_0050F958(PngRead *png, PngInfo *info, u32 width, u32 height, s32 bit_depth,
                   s32 color_type, s32 interlace_type, s32 compression_type, s32 filter_type);

/* the library's warning/error reporting expands to nothing */
#define PngError(png, msg)

void func_0050C4A0(PngRead *png, PngInfo *info, u32 length)
{
    u8 buf[13];
    u32 width, height;
    s32 bit_depth, color_type, compression_type, filter_type;
    s32 interlace_type;

    if (png->mode != 0) {
        PngError(png, "Out of place IHDR");
    }
    if (length != 13) {
        PngError(png, "Invalid IHDR chunk");
    }

    png->mode |= 1;

    func_0050C338(png, buf, 13);
    func_0050C388(png, 0);

    width = func_0050C2C0(buf);
    height = func_0050C2C0(buf + 4);
    bit_depth = buf[8];
    color_type = buf[9];
    compression_type = buf[10];
    filter_type = buf[11];
    interlace_type = buf[12];

    if (width == 0 || width > 0x7FFFFFFF || height == 0 || height > 0x7FFFFFFF) {
        PngError(png, "Invalid image size in IHDR");
    }
    if (bit_depth != 1 && bit_depth != 2 && bit_depth != 4 && bit_depth != 8 && bit_depth != 16) {
        PngError(png, "Invalid bit depth in IHDR");
    }
    if (color_type < 0 || color_type == 1 || color_type == 5 || color_type > 6) {
        PngError(png, "Invalid color type in IHDR");
    }
    if ((color_type == 3 && bit_depth > 8) ||
        ((color_type == 2 || color_type == 4 || color_type == 6) && bit_depth < 8)) {
        PngError(png, "Invalid color type/bit depth combination in IHDR");
    }
    if (interlace_type >= 2) {
        PngError(png, "Unknown interlace method in IHDR");
    }
    if (compression_type != 0) {
        PngError(png, "Unknown compression method in IHDR");
    }
    if (filter_type != 0) {
        PngError(png, "Unknown filter method in IHDR");
    }

    png->width = width;
    png->height = height;
    png->bit_depth = (u8)bit_depth;
    png->interlaced = (u8)interlace_type;
    png->color_type = (u8)color_type;

    switch (png->color_type) {
    case 0:
    case 3:
        png->channels = 1;
        break;
    case 2:
        png->channels = 3;
        break;
    case 4:
        png->channels = 2;
        break;
    case 6:
        png->channels = 4;
        break;
    }

    png->pixel_depth = (u8)(png->bit_depth * png->channels);
    png->rowbytes = ((png->width * (u32)png->pixel_depth + 7) >> 3);
    func_0050F958(png, info, width, height, bit_depth, color_type, interlace_type,
                  compression_type, filter_type);
}
