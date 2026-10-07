
void Fn_push_matrix(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r13;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf0);
  if (uVar1 < 7) {
    *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf0) = uVar1 + 1;
    iVar2 = *(int *)(unaff_r13 + -0x7bb0);
    iVar3 = *(int *)(iVar2 + 0xcfc) + 0xc;
    FUN_8001d870(iVar2 + iVar3 * 4,iVar2 + *(int *)(iVar2 + 0xcfc) * 4);
    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) = iVar3;
  }
  return;
}

