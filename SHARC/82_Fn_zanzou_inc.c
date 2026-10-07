
void Fn_zanzou_inc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r13;
  int iVar6;
  
  iVar3 = 0x8c00;
  iVar1 = 0;
  iVar6 = 0x20;
  do {
    iVar4 = *(int *)(unaff_r13 + -0x7bb0) + iVar3;
    iVar2 = iVar1;
    if (*(int *)(iVar4 + 8) != 0) {
      uVar5 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
      iVar2 = iVar1 + 1;
      if ((uVar5 & 0x80000000) != 0) {
        uVar5 = 0;
        iVar2 = iVar1;
      }
      *(uint *)(iVar4 + 8) = uVar5;
    }
    iVar4 = *(int *)(unaff_r13 + -0x7bb0) + iVar3 + 0x80;
    iVar1 = iVar2;
    if (*(int *)(iVar4 + 8) != 0) {
      uVar5 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
      iVar1 = iVar2 + 1;
      if ((uVar5 & 0x80000000) != 0) {
        uVar5 = 0;
        iVar1 = iVar2;
      }
      *(uint *)(iVar4 + 8) = uVar5;
    }
    iVar4 = *(int *)(unaff_r13 + -0x7bb0) + iVar3 + 0x100;
    iVar2 = iVar1;
    if (*(int *)(iVar4 + 8) != 0) {
      uVar5 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
      iVar2 = iVar1 + 1;
      if ((uVar5 & 0x80000000) != 0) {
        uVar5 = 0;
        iVar2 = iVar1;
      }
      *(uint *)(iVar4 + 8) = uVar5;
    }
    iVar4 = *(int *)(unaff_r13 + -0x7bb0) + iVar3 + 0x180;
    iVar1 = iVar2;
    if (*(int *)(iVar4 + 8) != 0) {
      uVar5 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
      iVar1 = iVar2 + 1;
      if ((uVar5 & 0x80000000) != 0) {
        uVar5 = 0;
        iVar1 = iVar2;
      }
      *(uint *)(iVar4 + 8) = uVar5;
    }
    iVar3 = iVar3 + 0x200;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  cop_out_word(iVar1);
  return;
}

