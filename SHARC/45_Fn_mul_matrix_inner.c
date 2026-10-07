
void Fn_mul_matrix_inner(void)

{
  int iVar1;
  int unaff_r13;
  
  iVar1 = cop_in_word();
  FUN_8001d688(*(int *)(unaff_r13 + -0x7bac) + (iVar1 * 0xc + 0x20) * 4,
               *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  return;
}

