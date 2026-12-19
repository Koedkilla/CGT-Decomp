s32 D_00623838;
void func_0010C2C0(void) { D_00623838 = 1; }

typedef struct { u8 bytes[8]; } NgElem8;
typedef struct { NgElem8 *data; s32 cap; s32 unk8; s32 count; } NgVec;
void func_0010B5F0(NgVec *);
void func_0010BBD0(NgVec *dst, NgVec *src) {
 s32 n=src->count, i;
 while (dst->cap < dst->count+n) func_0010B5F0(dst);
 for (i=0;i<n;i++) __builtin_memcpy(&dst->data[dst->count+i], &src->data[i], 8);
 dst->count+=n;
}

u16 D_00623848; u16 D_0062384A; u16 D_0062384C; u16 D_0062384E;
void func_0010CC58(s32, u16, u16, u16);
void func_0010CF68(s32, u16);
void func_0010CBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 u16 a=(u16)arg2, b=(u16)arg3, c=(u16)arg4, d=(u16)arg1;
 if (d!=D_00623848 || a!=D_0062384A || b!=D_0062384C || c!=D_0062384E) {
  func_0010CC58(arg0,d,b,c);
  func_0010CF68(arg0,a);
  D_0062384A=a; D_00623848=d; D_0062384C=b; D_0062384E=c;
 }
}

typedef struct { u8 *data; u8 pad4[0xC]; s32 count; } NgSrc;
void func_0010B598(void *, s32, s32);
void func_0010B6C8(void *, void *);
void *func_0010B938(void *out, NgSrc *src, s32 first, s32 last) {
 u8 scratch[0x14];
 s32 i;
 func_0010B598(scratch, last-first+1, src->count);
 if (last>=first) {
  for (i=first;i<=last;i++) func_0010B6C8(scratch, src->data+i*8);
 }
 __builtin_memcpy(out, scratch, 0x14);
 return out;
}
