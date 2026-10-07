
void Fn_mul_matrix(void)

{
  int unaff_r13;
  float *pfVar1;
  int iVar2;
  double dVar3;
  float local_38 [12];
  
  iVar2 = 0;
  pfVar1 = local_38;
  do {
    dVar3 = (double)cop_in_float();
    iVar2 = iVar2 + 1;
    *pfVar1 = (float)dVar3;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 < 0xc);
  FUN_8001d688(local_38,*(int *)(unaff_r13 + -0x7bb0) +
                        *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  return;
}

