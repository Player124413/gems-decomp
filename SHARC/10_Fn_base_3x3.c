
void Fn_base_3x3(void)

{
  undefined4 uVar1;
  int unaff_r2;
  undefined4 *puVar2;
  int unaff_r13;
  
  puVar2 = (undefined4 *)
           (*(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  uVar1 = *(undefined4 *)(unaff_r2 + -0x7a34);
  puVar2 = (undefined4 *)
           (*(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  *puVar2 = uVar1;
  puVar2[4] = uVar1;
  puVar2[8] = uVar1;
  return;
}

