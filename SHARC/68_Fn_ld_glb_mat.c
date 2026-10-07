
void Fn_ld_glb_mat(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r13;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = cop_in_word();
  iVar3 = 0;
  puVar4 = (undefined4 *)
           (*(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  do {
    uVar2 = bram_rd32(iVar1);
    iVar3 = iVar3 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar3 < 0xc);
  return;
}

