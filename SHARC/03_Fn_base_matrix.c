
void Fn_base_matrix(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r2;
  undefined4 *puVar3;
  int unaff_r13;
  
  iVar2 = *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4;
  puVar3 = (undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar2);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  uVar1 = *(undefined4 *)(unaff_r2 + -0x7a34);
  puVar3 = (undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar2);
  *puVar3 = uVar1;
  puVar3[4] = uVar1;
  puVar3[8] = uVar1;
  return;
}

