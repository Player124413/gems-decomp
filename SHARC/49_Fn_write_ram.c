
void Fn_write_ram(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r13;
  
  iVar1 = cop_in_word();
  uVar2 = cop_in_word();
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + -0xc0000 + iVar1 * 4) = uVar2;
  return;
}

