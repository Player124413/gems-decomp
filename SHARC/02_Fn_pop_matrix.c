
void Fn_pop_matrix(void)

{
  uint uVar1;
  int unaff_r13;
  
  uVar1 = *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf0);
  if (uVar1 == 0) {
    return;
  }
  *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf0) = uVar1 - 1;
  if (7 < uVar1) {
    return;
  }
  *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) =
       *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) + -0xc;
  return;
}

