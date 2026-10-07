
void Fn_load_3x3(void)

{
  int unaff_r13;
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = 0;
  pfVar1 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  do {
    dVar3 = (double)cop_in_float();
    iVar2 = iVar2 + 1;
    *pfVar1 = (float)dVar3;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 < 9);
  return;
}

