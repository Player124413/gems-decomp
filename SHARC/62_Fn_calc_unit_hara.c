
/* WARNING: Removing unreachable block (ram,0x80023cb0) */
/* WARNING: Removing unreachable block (ram,0x80023ca8) */
/* WARNING: Removing unreachable block (ram,0x80023ca0) */

void Fn_calc_unit_hara(void)

{
  byte bVar1;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar2;
  int iVar9;
  int unaff_r13;
  float *pfVar10;
  uint unaff_GQR0;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54 [3];
  
  bVar1 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  dVar11 = (double)cop_in_float();
  dVar12 = (double)cop_in_float();
  dVar13 = (double)cop_in_float();
  uVar3 = cop_in_word();
  uVar4 = cop_in_word();
  uVar5 = cop_in_word();
  uVar6 = cop_in_word();
  uVar7 = cop_in_word();
  uVar8 = cop_in_word();
  uVar2 = *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf0);
  if (uVar2 < 7) {
    *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcf0) = uVar2 + 1;
    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) =
         *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) + 0xc;
  }
  iVar9 = *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4;
  *(float *)(iVar9 + 0x24) = (float)dVar11;
  *(float *)(iVar9 + 0x28) = (float)dVar12;
  *(float *)(iVar9 + 0x2c) = (float)dVar13;
  pfVar10 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                     *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  FUN_8001ead8(&local_64,&local_68,uVar3);
  FUN_8001ead8(&local_5c,&local_60,uVar4);
  FUN_8001ead8(local_54,&local_58,uVar5);
  *pfVar10 = local_68 * local_60;
  pfVar10[1] = -(local_64 * local_60);
  pfVar10[3] = local_64 * local_58 + local_54[0] * local_68 * local_5c;
  pfVar10[6] = local_64 * local_54[0] - local_58 * local_68 * local_5c;
  pfVar10[2] = local_5c;
  pfVar10[4] = local_68 * local_58 - local_5c * local_64 * local_54[0];
  pfVar10[7] = local_68 * local_54[0] + local_5c * local_58 * local_64;
  pfVar10[8] = local_60 * local_58;
  pfVar10[5] = -(local_60 * local_54[0]);
  FUN_8001e808(uVar6,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e8b4(uVar7,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e6f8(uVar8,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  bVar1 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return;
}

