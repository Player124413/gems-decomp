
void Fn_put_poly(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r13;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar2 = cop_in_word();
  cop_in_word();
  uVar3 = cop_in_word();
  uVar4 = cop_in_word();
  uVar5 = cop_in_word();
  uVar6 = cop_in_word();
  bram_wr32(uVar2 >> 2,0x5800b0b);
  iVar10 = 0;
  iVar11 = *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) << 2;
  iVar1 = (uVar2 >> 2) + 1;
  do {
    iVar9 = iVar1;
    bram_wr32(iVar9,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar11));
    iVar10 = iVar10 + 1;
    iVar11 = iVar11 + 4;
    iVar1 = iVar9 + 1;
  } while (iVar10 < 0xc);
  uVar7 = cop_in_word();
  uVar8 = cop_in_word();
  bram_wr32(iVar9 + 1,0x800101);
  bram_wr32(iVar9 + 2,uVar3);
  bram_wr32(iVar9 + 3,uVar4);
  cop_out_word(uVar7);
  cop_out_word(uVar8);
  bram_wr32(iVar9 + 4,uVar5);
  bram_wr32(iVar9 + 5,uVar6);
  return;
}

