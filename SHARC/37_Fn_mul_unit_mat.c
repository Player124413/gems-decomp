
void Fn_mul_unit_mat(void)

{
  char cVar2;
  int iVar1;
  int iVar3;
  int unaff_r13;
  
  cVar2 = cop_in_word();
  iVar1 = cop_in_word();
  iVar3 = iVar1 + 0x4e0;
  if (cVar2 != '\x01') {
    iVar3 = iVar1 + 0x420;
  }
  iVar1 = *(int *)(unaff_r13 + -0x7bb0);
  FUN_8001d688(iVar1 + iVar3 * 4,iVar1 + *(int *)(iVar1 + 0xcfc) * 4);
  return;
}

