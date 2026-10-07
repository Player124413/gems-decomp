
void Fn_coli_set_ball_adrs(void)

{
  int iVar1;
  int unaff_r13;
  
  iVar1 = cop_in_word();
  if (iVar1 == 1) {
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf8) = 0x7e80;
  }
  else {
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf8) = 16000;
  }
  return;
}

