
/* WARNING: Removing unreachable block (ram,0x80021c6c) */
/* WARNING: Removing unreachable block (ram,0x80021c64) */
/* WARNING: Removing unreachable block (ram,0x80021c5c) */
/* WARNING: Removing unreachable block (ram,0x80021c54) */

void Fn_parts_oidasi(void)

{
  byte bVar1;
  int unaff_r2;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r13;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint unaff_GQR0;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float local_68;
  float local_64;
  float local_60;
  int local_5c;
  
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
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  uVar11 = cop_in_float();
  uVar12 = cop_in_float();
  uVar13 = cop_in_float();
  uVar14 = cop_in_float();
  local_68 = *(float *)(unaff_r2 + -0x7b48);
  local_5c = 0;
  uVar7 = 0;
  uVar6 = 0xffffffff;
  local_64 = local_68;
  local_60 = local_68;
  uVar2 = FUN_800217b0(uVar11,uVar12,uVar13,uVar14,16000,0x600,&local_60,&local_64,&local_68,
                       &local_5c);
  uVar9 = 0;
  iVar5 = *(int *)(unaff_r13 + -0x7bb0);
  iVar4 = 0;
  iVar10 = 8;
  do {
    if ((uVar2 & 1 << iVar4) != 0) {
      uVar9 = uVar9 | 1 << *(int *)(iVar5 + (iVar4 + 0x6a0) * 4);
    }
    if ((uVar2 & 1 << iVar4 + 1) != 0) {
      uVar9 = uVar9 | 1 << *(int *)(iVar5 + (iVar4 + 0x6a1) * 4);
    }
    if ((uVar2 & 1 << iVar4 + 2) != 0) {
      uVar9 = uVar9 | 1 << *(int *)(iVar5 + (iVar4 + 0x6a2) * 4);
    }
    if ((uVar2 & 1 << iVar4 + 3) != 0) {
      uVar9 = uVar9 | 1 << *(int *)(iVar5 + (iVar4 + 0x6a3) * 4);
    }
    iVar4 = iVar4 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (*(float *)(unaff_r2 + -0x7b48) != local_60) {
    uVar6 = 0;
    uVar7 = *(undefined4 *)(iVar5 + (local_5c + 0x6a0) * 4);
  }
  uVar3 = FUN_800217b0(uVar11,uVar12,uVar13,uVar14,0x7e80,0x700,&local_60,&local_64,&local_68,
                       &local_5c);
  uVar8 = 0;
  iVar5 = *(int *)(unaff_r13 + -0x7bb0);
  iVar4 = 0;
  iVar10 = 8;
  do {
    if ((uVar3 & 1 << iVar4) != 0) {
      uVar8 = uVar8 | 1 << *(int *)(iVar5 + (iVar4 + 0x7a0) * 4);
    }
    if ((uVar3 & 1 << iVar4 + 1) != 0) {
      uVar8 = uVar8 | 1 << *(int *)(iVar5 + (iVar4 + 0x7a1) * 4);
    }
    if ((uVar3 & 1 << iVar4 + 2) != 0) {
      uVar8 = uVar8 | 1 << *(int *)(iVar5 + (iVar4 + 0x7a2) * 4);
    }
    if ((uVar3 & 1 << iVar4 + 3) != 0) {
      uVar8 = uVar8 | 1 << *(int *)(iVar5 + (iVar4 + 0x7a3) * 4);
    }
    iVar4 = iVar4 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (*(float *)(unaff_r2 + -0x7b48) != local_60) {
    uVar6 = 1;
    uVar7 = *(undefined4 *)(iVar5 + (local_5c + 0x7a0) * 4);
  }
  cop_out_float((double)local_64);
  cop_out_float((double)local_68);
  cop_out_word(uVar6);
  cop_out_word(local_5c);
  cop_out_word(uVar7);
  cop_out_word(uVar2);
  cop_out_word(uVar9);
  cop_out_word(uVar3);
  cop_out_word(uVar8);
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
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return;
}

