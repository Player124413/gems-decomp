
void Fn_mov_matrix(void)

{
  float fVar1;
  uint uVar2;
  int unaff_r13;
  int iVar3;
  float *pfVar4;
  
  uVar2 = cop_in_word();
  iVar3 = 0;
  pfVar4 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  uVar2 = uVar2 >> 2;
  do {
    fVar1 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    bram_wr_float((double)fVar1,uVar2);
    iVar3 = iVar3 + 1;
    uVar2 = uVar2 + 1;
  } while (iVar3 < 0xc);
  cop_out_word(0);
  return;
}

