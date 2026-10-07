
int FUN_8001dfd0(void)

{
  int unaff_r2;
  double dVar1;
  double dVar2;
  
  dVar1 = (double)FUN_8001ddcc();
  for (; dVar1 < (double)*(float *)(unaff_r2 + -0x7bb0);
      dVar1 = (double)(float)(dVar1 + (double)*(float *)(unaff_r2 + -0x7b84))) {
  }
  dVar2 = (double)*(float *)(unaff_r2 + -0x7b84);
  for (; dVar2 <= dVar1; dVar1 = (double)(float)(dVar1 - dVar2)) {
  }
  return (int)((double)(float)((double)*(float *)(unaff_r2 + -0x7b80) * dVar1) / dVar2);
}

