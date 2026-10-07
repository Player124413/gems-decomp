
/* WARNING: Removing unreachable block (ram,0x80021794) */
/* WARNING: Removing unreachable block (ram,0x8002178c) */
/* WARNING: Removing unreachable block (ram,0x80021784) */
/* WARNING: Removing unreachable block (ram,0x800212f4) */
/* WARNING: Removing unreachable block (ram,0x80021290) */

void Fn_area_coli(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  int unaff_r2;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int unaff_r13;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint unaff_GQR0;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float local_58;
  
  bVar5 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar5 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar5 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar5 & 0x3f);
  }
  uVar7 = cop_in_word();
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2004) = uVar7;
  uVar7 = cop_in_word();
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2000) = uVar7;
  uVar7 = cop_in_word();
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2008) = uVar7;
  uVar7 = cop_in_word();
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2010) = uVar7;
  uVar8 = cop_in_word();
  *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1fc8) = uVar8 & 0x7fffffff;
  if ((uVar8 & 0x7fffffff) == 0) {
    iVar17 = 16000;
    iVar19 = 0x600;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x205c) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2060) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2064) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2068) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x206c) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2070) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2074) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2078) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x207c) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2080) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2084) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2088) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x208c) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2090) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2094) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2098) = 0;
  }
  else {
    iVar17 = 0x7e80;
    iVar19 = 0x700;
  }
  *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0x200c) = iVar17;
  iVar16 = 0;
  iVar21 = 3;
  do {
    iVar14 = iVar16 + 0x2018;
    iVar12 = iVar16 + 0x201c;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar16 + 0x2014) = 0;
    iVar10 = iVar16 + 0x2020;
    iVar9 = iVar16 + 0x2024;
    iVar6 = iVar16 + 0x2028;
    iVar16 = iVar16 + 0x18;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar12) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar10) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar9) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar6) = 0;
    iVar21 = iVar21 + -1;
  } while (iVar21 != 0);
  uVar7 = *(undefined4 *)(unaff_r2 + -0x7b2c);
  uVar18 = 0;
  dVar26 = (double)*(float *)(unaff_r2 + -0x7b48);
  uVar20 = 0;
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x204c) = uVar7;
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2050) = uVar7;
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2054) = uVar7;
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2058) = uVar7;
  do {
    dVar22 = (double)bram_rd_float(iVar17);
    dVar23 = (double)bram_rd_float(iVar17 + 1);
    dVar24 = (double)bram_rd_float(iVar17 + 2);
    iVar16 = *(int *)(unaff_r13 + -0x7bb0);
    dVar25 = (double)*(float *)(iVar16 + (uVar20 + iVar19) * 4);
    if (dVar26 != dVar25) {
      fVar1 = (float)(dVar23 + dVar25);
      if (*(float *)(iVar16 + 0x2028) < fVar1) {
        *(float *)(iVar16 + 0x2028) = fVar1;
      }
      iVar16 = *(int *)(unaff_r13 + -0x7bb0);
      fVar2 = (float)(dVar23 - dVar25);
      if (fVar2 < *(float *)(iVar16 + 0x2010)) {
        uVar13 = 1 << uVar20;
        uVar18 = uVar18 | uVar13;
        if (fVar2 <= *(float *)(unaff_r2 + -0x7b28)) {
          *(uint *)(iVar16 + 0x2014) = *(uint *)(iVar16 + 0x2014) | uVar13;
        }
        if (fVar1 <= *(float *)(unaff_r2 + -0x7b24)) {
          *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2018) =
               *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2018) | uVar13;
        }
        iVar16 = *(int *)(unaff_r13 + -0x7bb0);
        if (fVar2 <= *(float *)(unaff_r2 + -0x7b28) + *(float *)(iVar16 + 0x2000)) {
          *(uint *)(iVar16 + 0x201c) = *(uint *)(iVar16 + 0x201c) | uVar13;
        }
        iVar16 = *(int *)(unaff_r13 + -0x7bb0);
        if (fVar2 <= *(float *)(unaff_r2 + -0x7b28) + *(float *)(iVar16 + 0x2004)) {
          *(uint *)(iVar16 + 0x2020) = *(uint *)(iVar16 + 0x2020) | uVar13;
        }
        uVar15 = 0;
        uVar11 = 0;
        fVar1 = *(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2008);
        iVar16 = 4;
        do {
          dVar23 = dVar22;
          if ((uVar15 & 2) != 0) {
            dVar23 = dVar24;
          }
          if ((uVar15 & 1) == 0) {
            local_58 = (float)(dVar23 + dVar25);
            fVar2 = fVar1 - local_58;
          }
          else {
            local_58 = (float)(dVar23 - dVar25);
            fVar2 = fVar1 + local_58;
          }
          if ((((uVar11 ^ (uint)local_58) & 0x80000000) != 0) ||
             (local_58 = ABS(local_58), local_58 < fVar1)) {
            iVar21 = (uVar15 + 0x813) * 4;
            if (fVar2 < *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar21)) {
              *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar21) = fVar2;
            }
          }
          else {
            if (fVar1 == local_58) {
              local_58 = *(float *)(unaff_r2 + -0x7b20);
            }
            else {
              local_58 = local_58 - fVar1;
              *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2024) =
                   *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2024) | uVar13;
            }
            iVar21 = (uVar15 + 0x80b) * 4;
            if (*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar21) <= local_58) {
              *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar21) = local_58;
            }
          }
          uVar11 = uVar11 + 0x80000000;
          uVar15 = uVar15 + 1;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
    }
    uVar20 = uVar20 + 1;
    iVar17 = iVar17 + 3;
  } while (uVar20 < 0x20);
  uVar20 = uVar18 & *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2024);
  if ((uVar20 == uVar18) && ((uVar8 & 0x80000000) != 0)) {
    *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x202c) = uVar20;
    *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2030) = uVar20;
    *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2034) = uVar20;
    *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2038) = uVar20;
  }
  iVar16 = 0x813;
  fVar1 = *(float *)(unaff_r2 + -0x7b2c);
  iVar17 = 0x204c;
  fVar2 = *(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2008) * *(float *)(unaff_r2 + -0x7b1c);
  iVar19 = 0x203c;
  iVar21 = 2;
  do {
    iVar6 = *(int *)(unaff_r13 + -0x7bb0);
    if (fVar1 != *(float *)(iVar6 + iVar17)) {
      fVar3 = fVar2 - *(float *)(iVar6 + (iVar16 + 1) * 4);
      if (*(float *)(unaff_r2 + -0x7b48) == fVar3) {
        fVar3 = *(float *)(unaff_r2 + -0x7b20);
      }
      *(float *)(iVar6 + iVar19) = fVar3;
    }
    iVar6 = *(int *)(unaff_r13 + -0x7bb0);
    if (fVar1 != *(float *)(iVar6 + iVar17 + 4)) {
      fVar3 = fVar2 - *(float *)(iVar6 + iVar16 * 4);
      if (*(float *)(unaff_r2 + -0x7b48) == fVar3) {
        fVar3 = *(float *)(unaff_r2 + -0x7b20);
      }
      *(float *)(iVar6 + iVar19 + 4) = fVar3;
    }
    iVar17 = iVar17 + 8;
    iVar16 = iVar16 + 2;
    iVar19 = iVar19 + 8;
    iVar21 = iVar21 + -1;
  } while (iVar21 != 0);
  iVar17 = *(int *)(unaff_r13 + -0x7bb0);
  fVar1 = *(float *)(unaff_r2 + -0x7b48);
  fVar2 = *(float *)(iVar17 + 0x203c);
  if (*(float *)(iVar17 + 0x203c) < fVar1) {
    fVar2 = fVar1;
  }
  fVar3 = *(float *)(iVar17 + 0x2040);
  if (*(float *)(iVar17 + 0x2040) < fVar1) {
    fVar3 = fVar1;
  }
  if (fVar3 < fVar2) {
    fVar2 = *(float *)(unaff_r2 + -0x7b48);
  }
  else {
    fVar3 = *(float *)(unaff_r2 + -0x7b48);
  }
  *(float *)(iVar17 + 0x203c) = fVar2;
  *(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2040) = fVar3;
  iVar17 = *(int *)(unaff_r13 + -0x7bb0);
  fVar2 = *(float *)(iVar17 + 0x2044);
  if (*(float *)(iVar17 + 0x2044) < fVar1) {
    fVar2 = fVar1;
  }
  fVar3 = *(float *)(iVar17 + 0x2048);
  if (*(float *)(iVar17 + 0x2048) < fVar1) {
    fVar3 = fVar1;
  }
  if (fVar3 < fVar2) {
    fVar2 = *(float *)(unaff_r2 + -0x7b48);
  }
  else {
    fVar3 = *(float *)(unaff_r2 + -0x7b48);
  }
  *(float *)(iVar17 + 0x2044) = fVar2;
  *(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2048) = fVar3;
  iVar17 = *(int *)(unaff_r13 + -0x7bb0);
  local_58 = *(float *)(iVar17 + 0x2044);
  fVar2 = *(float *)(iVar17 + 0x2048);
  fVar1 = *(float *)(iVar17 + 0x203c);
  if (local_58 + fVar2 <= fVar1 + *(float *)(iVar17 + 0x2040)) {
    fVar1 = *(float *)(unaff_r2 + -0x7b48);
    fVar3 = fVar1;
  }
  else {
    fVar2 = *(float *)(unaff_r2 + -0x7b48);
    fVar3 = *(float *)(iVar17 + 0x2040);
    local_58 = fVar2;
  }
  *(float *)(iVar17 + 0x203c) = fVar1;
  iVar19 = 0;
  iVar17 = 0x2014;
  *(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2040) = fVar3;
  *(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2044) = local_58;
  *(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2048) = fVar2;
  do {
    puVar4 = (undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar17);
    iVar17 = iVar17 + 4;
    cop_out_word(*puVar4);
    iVar19 = iVar19 + 1;
  } while (iVar19 < 0x12);
  iVar19 = *(int *)(unaff_r13 + -0x7bb0);
  iVar17 = 0x6a0;
  uVar8 = *(uint *)(iVar19 + 0x2014);
  if ((*(uint *)(iVar19 + 0x1fc8) & 1) != 0) {
    iVar17 = 0x7a0;
  }
  uVar18 = 0;
  iVar16 = 0;
  iVar21 = 8;
  do {
    if ((uVar8 & 1 << iVar16) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 1) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 1 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 2) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 2 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 3) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 3 + iVar17) * 4);
    }
    iVar16 = iVar16 + 4;
    iVar21 = iVar21 + -1;
  } while (iVar21 != 0);
  cop_out_word(uVar18);
  iVar19 = *(int *)(unaff_r13 + -0x7bb0);
  iVar17 = 0x6a0;
  uVar8 = *(uint *)(iVar19 + 0x2024);
  if ((*(uint *)(iVar19 + 0x1fc8) & 1) != 0) {
    iVar17 = 0x7a0;
  }
  uVar18 = 0;
  iVar16 = 0;
  iVar21 = 8;
  do {
    if ((uVar8 & 1 << iVar16) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 1) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 1 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 2) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 2 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 3) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 3 + iVar17) * 4);
    }
    iVar16 = iVar16 + 4;
    iVar21 = iVar21 + -1;
  } while (iVar21 != 0);
  cop_out_word(uVar18);
  iVar19 = *(int *)(unaff_r13 + -0x7bb0);
  iVar17 = 0x6a0;
  uVar8 = *(uint *)(iVar19 + 0x201c);
  if ((*(uint *)(iVar19 + 0x1fc8) & 1) != 0) {
    iVar17 = 0x7a0;
  }
  uVar18 = 0;
  iVar16 = 0;
  iVar21 = 8;
  do {
    if ((uVar8 & 1 << iVar16) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 1) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 1 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 2) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 2 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 3) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 3 + iVar17) * 4);
    }
    iVar16 = iVar16 + 4;
    iVar21 = iVar21 + -1;
  } while (iVar21 != 0);
  cop_out_word(uVar18);
  iVar19 = *(int *)(unaff_r13 + -0x7bb0);
  iVar17 = 0x6a0;
  uVar8 = *(uint *)(iVar19 + 0x2020);
  if ((*(uint *)(iVar19 + 0x1fc8) & 1) != 0) {
    iVar17 = 0x7a0;
  }
  uVar18 = 0;
  iVar16 = 0;
  iVar21 = 8;
  do {
    if ((uVar8 & 1 << iVar16) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 1) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 1 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 2) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 2 + iVar17) * 4);
    }
    if ((uVar8 & 1 << iVar16 + 3) != 0) {
      uVar18 = uVar18 | 1 << *(int *)(iVar19 + (iVar16 + 3 + iVar17) * 4);
    }
    iVar16 = iVar16 + 4;
    iVar21 = iVar21 + -1;
  } while (iVar21 != 0);
  cop_out_word(uVar18);
  bVar5 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar5 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar5 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar5 & 0x3f));
  }
  return;
}

