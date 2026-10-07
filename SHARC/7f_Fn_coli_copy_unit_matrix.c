
void Fn_coli_copy_unit_matrix(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r13;
  
  iVar2 = cop_in_word();
  if (iVar2 == 1) {
    puVar3 = (undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1380);
    puVar4 = (undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x8300);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1080);
    puVar4 = (undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x8000);
  }
  iVar2 = 8;
  do {
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    puVar4[3] = puVar3[3];
    puVar4[4] = puVar3[4];
    puVar4[5] = puVar3[5];
    puVar4[6] = puVar3[6];
    puVar4[7] = puVar3[7];
    puVar4[8] = puVar3[8];
    puVar4[9] = puVar3[9];
    puVar4[10] = puVar3[10];
    puVar4[0xb] = puVar3[0xb];
    puVar4[0xc] = puVar3[0xc];
    puVar4[0xd] = puVar3[0xd];
    puVar4[0xe] = puVar3[0xe];
    puVar4[0xf] = puVar3[0xf];
    puVar4[0x10] = puVar3[0x10];
    puVar4[0x11] = puVar3[0x11];
    puVar4[0x12] = puVar3[0x12];
    puVar4[0x13] = puVar3[0x13];
    puVar4[0x14] = puVar3[0x14];
    puVar4[0x15] = puVar3[0x15];
    puVar4[0x16] = puVar3[0x16];
    puVar1 = puVar3 + 0x17;
    puVar3 = puVar3 + 0x18;
    puVar4[0x17] = *puVar1;
    puVar4 = puVar4 + 0x18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

