
void Fn_read_ram(void)

{
  int iVar1;
  int unaff_r13;
  
  iVar1 = cop_in_word();
  cop_out_word(*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + -0xc0000 + iVar1 * 4));
  return;
}

