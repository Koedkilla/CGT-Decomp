#define PngChunkWarning(png, msg)
#define PngChunkError(png, msg)
typedef struct PngRead
{
  long jmpbuf[0x108 / 8];
  u32 mode;
  u32 flags;
  char pad110[0x14C - 0x110];
  u8 *zbuf;
  u32 zbuf_size;
  char pad154[0x1B0 - 0x154];
  u32 crc;
  char pad1B4[0x1BC - 0x1B4];
  u8 chunk_name[5];
} PngRead;
void func_0050C338(PngRead *png, u8 *buf, u32 length);
s32 func_0050C418(PngRead *png);
s32 func_0050C388(PngRead *png, u32 skip)
{
  u32 i;
  u32 istop = png->zbuf_size;
  for (i = skip; i > istop; i = i - istop)
  {
    func_0050C338(png, png->zbuf, png->zbuf_size);
  }

  if (i)
  {
    func_0050C338(png, png->zbuf, i);
  }
  if (func_0050C418(png))
  {
    if (((png->chunk_name[0] & 0x20) && (!(png->flags & 0x200))) || ((!(png->chunk_name[0] & 0x20)) && (png->flags & 0x400)))
    {
      PngChunkWarning(png, "CRC error");
    }
    else
    {
      PngChunkError(png, "CRC error");
    }
    return 1;
  }
  return 0;
}

