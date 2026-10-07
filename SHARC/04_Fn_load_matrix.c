
void Fn_load_matrix(void)

{
  int unaff_r13;
  int iVar1;
  float *pfVar2;
  double dVar3;
  
  iVar1 = 0;
  pfVar2 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  do {
    dVar3 = (double)cop_in_float();
    iVar1 = iVar1 + 1;
    *pfVar2 = (float)dVar3;
    pfVar2 = pfVar2 + 1;
  } while (iVar1 < 0xc);
  return;
}

