
/* WARNING: Removing unreachable block (ram,0x80020694) */
/* WARNING: Removing unreachable block (ram,0x8002068c) */
/* WARNING: Removing unreachable block (ram,0x80020684) */
/* WARNING: Removing unreachable block (ram,0x8002067c) */

void Fn_area_table_gen(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_r2;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint extraout_r4;
  uint extraout_r4_00;
  uint extraout_r4_01;
  uint extraout_r4_02;
  int unaff_r13;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint unaff_GQR0;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  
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
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar5 & 0x3f);
  }
  uVar11 = cop_in_word();
  uVar12 = cop_in_word();
  iVar13 = cop_in_word();
  iVar14 = cop_in_word();
  iVar17 = 0;
  *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1068) = iVar13;
  *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0x106c) = iVar14;
  do {
    bram_wr32(iVar17 + 0x3e20,0xffffffff);
    iVar17 = iVar17 + 1;
  } while (iVar17 != 0x20);
  uVar23 = 0;
  dVar30 = (double)*(float *)(unaff_r2 + -0x7b48);
  do {
    uVar22 = 1;
    FUN_8000540c(*(int *)(unaff_r13 + -0x7bb0) + 0xd00,0,0x200);
    iVar17 = uVar23 + 0x3f40;
    iVar24 = 0;
    iVar25 = 0x1800;
    uVar15 = uVar11;
    do {
      dVar26 = (double)bram_rd_float(iVar17);
      dVar27 = (double)bram_rd_float(iVar17 + 0x60);
      iVar17 = iVar17 + 3;
      dVar29 = dVar26;
      if (dVar27 < dVar26) {
        dVar29 = dVar27;
        dVar27 = dVar26;
      }
      iVar18 = *(int *)(unaff_r13 + -0x7bb0);
      dVar26 = (double)*(float *)(iVar18 + iVar25);
      iVar25 = iVar25 + 4;
      uVar11 = uVar15;
      if (dVar30 != dVar26) {
        uVar11 = uVar15 >> 1;
        if (((uVar15 & 1) != 0) && (iVar13 != 4)) {
          dVar26 = (double)(float)(dVar26 * (double)*(float *)(iVar18 + 0x1bc0));
        }
        dVar27 = (double)(float)(dVar27 + dVar26);
        uVar15 = FUN_800a2544((double)((*(float *)(unaff_r2 + -0x7b3c) * (float)(dVar29 - dVar26) +
                                       *(float *)(unaff_r2 + -0x7b40)) -
                                      *(float *)(unaff_r2 + -0x7b38)));
        fVar1 = *(float *)(unaff_r2 + -0x7b3c);
        fVar2 = *(float *)(unaff_r2 + -0x7b40);
        iVar16 = (uVar15 & 0x3f) * 4 + 0xd00;
        fVar3 = *(float *)(unaff_r2 + -0x7b38);
        *(uint *)(iVar18 + iVar16) = *(uint *)(iVar18 + iVar16) | uVar22;
        uVar15 = FUN_800a2544((double)((float)((double)fVar1 * dVar27 + (double)fVar2) - fVar3));
        iVar18 = (uVar15 & 0x3f) * 4 + 0xe00;
        *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar18) =
             *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar18) | uVar22;
      }
      iVar24 = iVar24 + 1;
      uVar22 = uVar22 << 1;
      uVar15 = uVar11;
    } while (iVar24 < 0x20);
    iVar24 = 1;
    iVar17 = 4;
    iVar25 = 7;
    do {
      iVar24 = iVar24 + 8;
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      *(uint *)(iVar18 + 0xd00) = *(uint *)(iVar18 + 0xd00) | *(uint *)(iVar18 + 0xcfc);
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      *(uint *)(iVar18 + 0xd04) = *(uint *)(iVar18 + 0xd04) | *(uint *)(iVar18 + 0xd00);
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      *(uint *)(iVar18 + 0xd08) = *(uint *)(iVar18 + 0xd08) | *(uint *)(iVar18 + 0xd04);
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      *(uint *)(iVar18 + 0xd0c) = *(uint *)(iVar18 + 0xd0c) | *(uint *)(iVar18 + 0xd08);
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      *(uint *)(iVar18 + 0xd10) = *(uint *)(iVar18 + 0xd10) | *(uint *)(iVar18 + 0xd0c);
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      *(uint *)(iVar18 + 0xd14) = *(uint *)(iVar18 + 0xd14) | *(uint *)(iVar18 + 0xd10);
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      *(uint *)(iVar18 + 0xd18) = *(uint *)(iVar18 + 0xd18) | *(uint *)(iVar18 + 0xd14);
      iVar18 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
      iVar17 = iVar17 + 0x20;
      *(uint *)(iVar18 + 0xd1c) = *(uint *)(iVar18 + 0xd1c) | *(uint *)(iVar18 + 0xd18);
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
    iVar25 = 0x3f - iVar24;
    iVar17 = iVar24 * 4;
    if (iVar24 < 0x3f) {
      do {
        iVar24 = *(int *)(unaff_r13 + -0x7bb0) + iVar17;
        iVar17 = iVar17 + 4;
        *(uint *)(iVar24 + 0xd00) = *(uint *)(iVar24 + 0xd00) | *(uint *)(iVar24 + 0xcfc);
        iVar25 = iVar25 + -1;
      } while (iVar25 != 0);
    }
    iVar17 = 1;
    iVar24 = 7;
    do {
      iVar18 = *(int *)(unaff_r13 + -0x7bb0);
      iVar25 = (0x3bf - iVar17) * 4;
      iVar6 = iVar17 + 3;
      *(uint *)(iVar18 + iVar25) =
           *(uint *)(iVar18 + iVar25) | *(uint *)(iVar18 + (0x3c0 - iVar17) * 4);
      iVar25 = (0x3bf - (iVar17 + 1)) * 4;
      iVar19 = *(int *)(unaff_r13 + -0x7bb0);
      iVar7 = iVar17 + 4;
      iVar18 = (0x3bf - (iVar17 + 2)) * 4;
      iVar16 = (0x3bf - iVar6) * 4;
      *(uint *)(iVar19 + iVar25) =
           *(uint *)(iVar19 + iVar25) | *(uint *)(iVar19 + (0x3c0 - (iVar17 + 1)) * 4);
      iVar8 = iVar17 + 5;
      iVar25 = (0x3bf - iVar7) * 4;
      iVar20 = *(int *)(unaff_r13 + -0x7bb0);
      iVar9 = iVar17 + 6;
      iVar10 = iVar17 + 7;
      iVar19 = (0x3bf - iVar8) * 4;
      iVar4 = (0x3bf - iVar9) * 4;
      *(uint *)(iVar20 + iVar18) =
           *(uint *)(iVar20 + iVar18) | *(uint *)(iVar20 + (0x3c0 - (iVar17 + 2)) * 4);
      iVar20 = *(int *)(unaff_r13 + -0x7bb0);
      iVar18 = (0x3bf - iVar10) * 4;
      iVar17 = iVar17 + 8;
      *(uint *)(iVar20 + iVar16) =
           *(uint *)(iVar20 + iVar16) | *(uint *)(iVar20 + (0x3c0 - iVar6) * 4);
      iVar16 = *(int *)(unaff_r13 + -0x7bb0);
      *(uint *)(iVar16 + iVar25) =
           *(uint *)(iVar16 + iVar25) | *(uint *)(iVar16 + (0x3c0 - iVar7) * 4);
      iVar25 = *(int *)(unaff_r13 + -0x7bb0);
      *(uint *)(iVar25 + iVar19) =
           *(uint *)(iVar25 + iVar19) | *(uint *)(iVar25 + (0x3c0 - iVar8) * 4);
      iVar25 = *(int *)(unaff_r13 + -0x7bb0);
      *(uint *)(iVar25 + iVar4) =
           *(uint *)(iVar25 + iVar4) | *(uint *)(iVar25 + (0x3c0 - iVar9) * 4);
      iVar25 = *(int *)(unaff_r13 + -0x7bb0);
      uVar22 = *(uint *)(iVar25 + iVar18);
      *(uint *)(iVar25 + iVar18) = uVar22 | *(uint *)(iVar25 + (0x3c0 - iVar10) * 4);
      iVar24 = iVar24 + -1;
    } while (iVar24 != 0);
    iVar24 = 0x3f - iVar17;
    if (iVar17 < 0x3f) {
      do {
        iVar25 = 0x3bf - iVar17;
        iVar16 = *(int *)(unaff_r13 + -0x7bb0);
        iVar18 = 0x3c0 - iVar17;
        iVar17 = iVar17 + 1;
        iVar25 = iVar25 * 4;
        uVar22 = *(uint *)(iVar16 + iVar25);
        *(uint *)(iVar16 + iVar25) = uVar22 | *(uint *)(iVar16 + iVar18 * 4);
        iVar24 = iVar24 + -1;
      } while (iVar24 != 0);
    }
    iVar25 = uVar23 + 0x7f40;
    iVar24 = 0;
    iVar17 = 0x1c00;
    uVar15 = uVar12;
    do {
      dVar27 = (double)bram_rd_float(iVar25,uVar22);
      dVar26 = (double)bram_rd_float(iVar25 + 0x60);
      iVar25 = iVar25 + 3;
      dVar29 = dVar26;
      if (dVar26 < dVar27) {
        dVar29 = dVar27;
        dVar27 = dVar26;
      }
      dVar26 = (double)f_to_double(*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar17));
      iVar17 = iVar17 + 4;
      if (dVar30 == dVar26) {
        bram_wr32(iVar24 + 0x3e20,0);
        uVar22 = extraout_r4;
        uVar12 = uVar15;
      }
      else {
        uVar12 = uVar15 >> 1;
        if (((uVar15 & 1) != 0) && (iVar14 != 4)) {
          dVar28 = (double)f_to_double(*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1fc0));
          dVar26 = (double)(float)(dVar26 * dVar28);
        }
        dVar29 = (double)(float)(dVar29 + dVar26);
        fVar1 = *(float *)(unaff_r2 + -0x7b3c) * (float)(dVar27 - dVar26) +
                *(float *)(unaff_r2 + -0x7b40);
        if ((fVar1 < *(float *)(unaff_r2 + -0x7b48)) || (*(float *)(unaff_r2 + -0x7b34) <= fVar1)) {
          bram_wr32(iVar24 + 0x3e20,0);
          uVar22 = extraout_r4_00;
        }
        else {
          uVar22 = FUN_800a2544((double)(fVar1 - *(float *)(unaff_r2 + -0x7b38)));
          iVar18 = *(int *)(unaff_r13 + -0x7bb0);
          fVar1 = (float)((double)*(float *)(unaff_r2 + -0x7b3c) * dVar29 +
                         (double)*(float *)(unaff_r2 + -0x7b40));
          uVar22 = *(uint *)(iVar18 + (uVar22 & 0x3f) * 4 + 0xe00);
          if ((fVar1 < *(float *)(unaff_r2 + -0x7b48)) || (*(float *)(unaff_r2 + -0x7b34) <= fVar1))
          {
            bram_wr32(iVar24 + 0x3e20,0);
            uVar22 = extraout_r4_01;
          }
          else {
            uVar15 = FUN_800a2544((double)(fVar1 - *(float *)(unaff_r2 + -0x7b38)));
            uVar21 = *(uint *)(iVar18 + (uVar15 & 0x3f) * 4 + 0xd00);
            uVar15 = bram_rd32(iVar24 + 0x3e20);
            bram_wr32(iVar24 + 0x3e20,uVar21 & uVar22 & uVar15);
            uVar22 = extraout_r4_02;
          }
        }
      }
      iVar24 = iVar24 + 1;
      uVar15 = uVar12;
    } while (iVar24 < 0x20);
    uVar23 = uVar23 + 1;
  } while (uVar23 < 3);
  iVar13 = 0;
  do {
    bram_wr32(iVar13 + 0x3d80,0);
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x10);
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
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar5 & 0x3f));
  }
  return;
}

