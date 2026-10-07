
void Fn_zyx_rot(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int unaff_r13;
  
  uVar1 = cop_in_word();
  uVar2 = cop_in_word();
  uVar3 = cop_in_word();
  FUN_8001e6f8(uVar1,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e808(uVar2,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e8b4(uVar3,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  cop_out_word(0);
  return;
}

