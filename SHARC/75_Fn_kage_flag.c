
/* WARNING: Removing unreachable block (ram,0x80020e4c) */
/* WARNING: Removing unreachable block (ram,0x80020e44) */
/* WARNING: Removing unreachable block (ram,0x80020e3c) */
/* WARNING: Removing unreachable block (ram,0x80020e34) */

void Fn_kage_flag(void)

{
  int *piVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  int unaff_r2;
  int iVar5;
  int iVar6;
  int unaff_r13;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint unaff_GQR0;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float local_6c;
  
  bVar2 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  iVar5 = cop_in_word();
  iVar6 = cop_in_word();
  dVar13 = (double)cop_in_float();
  dVar14 = (double)cop_in_float();
  dVar15 = (double)cop_in_float();
  dVar16 = (double)cop_in_float();
  if (iVar5 == 0) {
    iVar12 = 16000;
    iVar5 = 0x6e0;
  }
  else {
    iVar12 = 0x7e80;
    iVar5 = 0x7e0;
  }
  iVar5 = iVar5 << 2;
  uVar11 = 0;
  uVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  do {
    piVar1 = (int *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5);
    iVar5 = iVar5 + 4;
    iVar7 = *piVar1 * 3 + iVar12;
    dVar17 = (double)bram_rd_float(iVar7);
    dVar18 = (double)bram_rd_float(iVar7 + 1);
    dVar19 = (double)bram_rd_float(iVar7 + 2);
    dVar20 = (double)(float)dVar18;
    fVar4 = (float)(dVar13 * dVar20) + (float)dVar17;
    fVar3 = (float)(dVar14 * dVar20) + (float)dVar19;
    if (iVar6 == 0) {
      local_6c = ABS(fVar4);
      if (ABS(fVar4) < ABS(fVar3)) {
        local_6c = ABS(fVar3);
      }
    }
    else {
      dVar17 = (double)FUN_8001e084((double)(fVar4 * fVar4 + fVar3 * fVar3));
      local_6c = (float)((double)*(float *)(unaff_r2 + -0x7b30) * dVar17);
    }
    if ((((uint)(float)dVar18 & 0x80000000) != 0) || (dVar15 < (double)local_6c)) {
      if (dVar16 <= (double)local_6c) {
        uVar10 = uVar10 | 1 << iVar9;
      }
    }
    else {
      uVar11 = uVar11 | 1 << iVar9;
    }
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + 1;
  } while (iVar8 < 0x10);
  cop_out_word(uVar11);
  cop_out_word(uVar10);
  bVar2 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  return;
}

