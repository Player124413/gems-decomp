
void Fn_mul_matrix_rev(void)

{
  int unaff_r13;
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_38 [12];
  
  pfVar2 = local_38;
  iVar1 = 0;
  do {
    dVar3 = (double)cop_in_float();
    iVar1 = iVar1 + 1;
    *pfVar2 = (float)dVar3;
    pfVar2 = pfVar2 + 1;
  } while (iVar1 < 0xc);
  FUN_8001d4a0(*(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4,
               local_38);
  return;
}

