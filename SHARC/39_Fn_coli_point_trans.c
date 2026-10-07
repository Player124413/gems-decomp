
void Fn_coli_point_trans(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r13;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [4];
  
  uVar3 = cop_in_float();
  uVar4 = cop_in_float();
  uVar5 = cop_in_float();
  iVar1 = cop_in_word();
  FUN_8001ea5c(uVar3,uVar4,uVar5,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc),local_30,
               &local_34,&local_38);
  iVar1 = *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf8) + iVar1;
  uVar2 = bram_rd32(iVar1);
  bram_wr32(iVar1 + 0x60,uVar2);
  bram_wr32(iVar1,local_30[0]);
  uVar2 = bram_rd32(iVar1 + 1);
  bram_wr32(iVar1 + 0x61,uVar2);
  bram_wr32(iVar1 + 1,local_34);
  uVar2 = bram_rd32(iVar1 + 2);
  bram_wr32(iVar1 + 0x62,uVar2);
  bram_wr32(iVar1 + 2,local_38);
  return;
}

