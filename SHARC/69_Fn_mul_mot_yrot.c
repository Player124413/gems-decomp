
void Fn_mul_mot_yrot(void)

{
  uint uVar1;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar2;
  int unaff_r13;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float local_18;
  float local_14;
  
  sVar3 = cop_in_word();
  uVar4 = cop_in_word();
  uVar6 = 0x410;
  iVar5 = 0;
  do {
    uVar2 = bram_rd32(sVar3);
    iVar5 = iVar5 + 1;
    uVar1 = uVar6 & 0xffff;
    uVar6 = uVar6 + 1;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + uVar1 * 4) = uVar2;
    sVar3 = sVar3 + 1;
  } while (iVar5 < 9);
  iVar5 = *(int *)(unaff_r13 + -0x7bb0);
  pfVar7 = (float *)(iVar5 + *(int *)(iVar5 + 0xcfc) * 4);
  FUN_8001ead8(&local_18,&local_14,uVar4);
  *pfVar7 = local_14 * *(float *)(iVar5 + 0x1040) - local_18 * *(float *)(iVar5 + 0x1048);
  pfVar7[3] = local_14 * *(float *)(iVar5 + 0x104c) - local_18 * *(float *)(iVar5 + 0x1054);
  pfVar7[6] = local_14 * *(float *)(iVar5 + 0x1058) - local_18 * *(float *)(iVar5 + 0x1060);
  pfVar7[2] = local_18 * *(float *)(iVar5 + 0x1040) + local_14 * *(float *)(iVar5 + 0x1048);
  pfVar7[5] = local_18 * *(float *)(iVar5 + 0x104c) + local_14 * *(float *)(iVar5 + 0x1054);
  pfVar7[8] = local_18 * *(float *)(iVar5 + 0x1058) + local_14 * *(float *)(iVar5 + 0x1060);
  pfVar7[1] = *(float *)(iVar5 + 0x1044);
  pfVar7[4] = *(float *)(iVar5 + 0x1050);
  pfVar7[7] = *(float *)(iVar5 + 0x105c);
  return;
}

