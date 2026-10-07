
void Fn_load_point(void)

{
  int iVar1;
  int unaff_r13;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar2 = (double)cop_in_float();
  dVar3 = (double)cop_in_float();
  dVar4 = (double)cop_in_float();
  iVar1 = *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4;
  *(float *)(iVar1 + 0x24) = (float)dVar2;
  *(float *)(iVar1 + 0x28) = (float)dVar3;
  *(float *)(iVar1 + 0x2c) = (float)dVar4;
  return;
}

