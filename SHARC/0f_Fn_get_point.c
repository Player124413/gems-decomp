
void Fn_get_point(void)

{
  float fVar1;
  int unaff_r13;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  pfVar2 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                     *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4 + 0x24);
  do {
    fVar1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    cop_out_float((double)fVar1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return;
}

