
void Fn_zanzou_get_info(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r13;
  uint uVar3;
  uint uVar4;
  
  iVar1 = cop_in_word();
  iVar1 = (iVar1 * 0x20 + 0x2300) * 4;
  cop_out_word(*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1));
  cop_out_word(*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1 + 4));
  uVar3 = *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1 + 8);
  cop_out_word(uVar3);
  uVar4 = *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1 + 0xc);
  cop_out_word(uVar4);
  if ((uVar4 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  iVar1 = *(int *)(unaff_r13 + -0x7bb0) + iVar1;
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  if ((uVar3 <= ((uVar4 >> 2) - 1) * 7 + 0x28) &&
     (uVar2 = *(undefined4 *)(iVar1 + 0x14), uVar3 <= (uVar4 >> 1) + uVar4)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
  }
  cop_out_word(uVar2);
  return;
}

