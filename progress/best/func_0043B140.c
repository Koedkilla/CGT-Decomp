typedef struct {
 u8 pad000[0x34]; s32 unk34; u8 pad038[0x88]; s32 unkC0; s32 unkC4; s32 unkC8;
 u8 pad0CC[0x50]; s32 unk11C;
} Obj43B140;
typedef struct { u8 buffer[0x2000]; s32 size; } ReadBuf43B140;
s32 func_0042AD58(void);
s32 func_00453740(void *, void *, s32 *);
s32 gs_http_0043aae0(void *, void *, s32);
void func_0043B140(Obj43B140 *arg0) {
 ReadBuf43B140 work;
 s32 result;
 u32 start = func_0042AD58();
 u32 elapsed;
 if (arg0->unkC0 != 0 || arg0->unk11C == 0) return;
retry:
 work.size = 0x2000;
 result = func_00453740(arg0, work.buffer, &work.size);
 if (result == 3) return;
 if (result == 1) return;
 if (result == 2) {
  s32 total = arg0->unkC8;
  arg0->unkC0 = 1;
  if (total > 0 && arg0->unkC4 < total) arg0->unk34 = 0xF;
  return;
 }
 if (gs_http_0043aae0(arg0, work.buffer, work.size) == 0 ||
     ((elapsed = func_0042AD58() - start), arg0->unkC0 != 0) ||
     elapsed >= (u32)arg0->unk11C) return;
 goto retry;
}
