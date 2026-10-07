
void Fn_get_matrix(void)

{
  float fVar1;
  int unaff_r13;
  int iVar2;
  float *pfVar3;
  
  iVar2 = 0;
  pfVar3 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  do {
    fVar1 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    cop_out_float((double)fVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  return;
}

