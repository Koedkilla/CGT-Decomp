#define gTable (*(HashTable *)&D_00628730)
typedef struct 
{
  s32 key;
  s32 value;
} HashEntry;
typedef struct 
{
  HashEntry *entries;
  u32 count;
} HashBucket;
typedef struct 
{
  s32 unk0;
  u32 count;
  s32 unk8;
  u32 **keys;
  HashBucket *buckets;
  s32 unk14[6];
  s32 unk2C;
} HashTable;
f32 func_001A18B0(s32);
HashEntry *func_00107230(HashEntry *arg0)
{
  HashBucket *b;
  u32 n;
  HashEntry *e;
  u32 m;
  if (gTable.keys == NULL)
  {
    return NULL;
  }
  n = gTable.count;
  b = gTable.buckets;
  while (n != 0)
  {
    m = b->count;
    e = b->entries;
    while (m != 0)
    {
      m = arg0->value;
      if (e->key == m)
      {
        return e;
      }
      m--;
      e++;
    }

    n--;
    b++;
  }

  return NULL;
}

void func_001072A8(HashEntry *arg0, s32 arg1);
s32 func_00107368(u32 arg0);
s32 func_00107648(u32 idx);
