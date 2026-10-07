
void Fn_zanzou_mul_matrix_inner(void)

{
  int iVar1;
  int iVar2;
  int unaff_r13;
  
  iVar1 = cop_in_word();
  iVar2 = *(int *)(unaff_r13 + -0x7bb0);
  FUN_8001d688(iVar2 + (iVar1 * 0x20 + 0x2314) * 4,iVar2 + *(int *)(iVar2 + 0xcfc) * 4);
  return;
}

