int func_00296AA0(int a0, int a1)
{
  if ((a0 & 1) != 0) {
    a1++;
    a1 = a1 & 0xFFFFFFFE;
  }
  return a1;
}
