
/* WARNING: Removing unreachable block (ram,0x800200a4) */

void Fn_calc_coli_flag(void)

{
  bool bVar1;
  int unaff_r2;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r13;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint unaff_GQR0;
  double dVar17;
  uint local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50 [2];
  
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf((byte)(unaff_GQR0 >> 8) & 0x3f);
  }
  uVar2 = cop_in_word();
  uVar3 = cop_in_word();
  uVar4 = cop_in_word();
  uVar5 = cop_in_word();
  uVar6 = cop_in_word();
  uVar7 = cop_in_word();
  uVar8 = cop_in_word();
  local_5c = *(float *)(unaff_r2 + -0x7b48);
  local_50[0] = 0;
  iVar16 = 0x3e20;
  local_54 = 0;
  iVar11 = 0xd00;
  iVar14 = 0;
  iVar12 = 0x3f40;
  local_58 = local_5c;
  do {
    uVar9 = bram_rd32(iVar12);
    iVar14 = iVar14 + 1;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar11) = uVar9;
    iVar11 = iVar11 + 4;
    iVar12 = iVar12 + 1;
  } while (iVar14 < 0x60);
  iVar11 = 0xe80;
  iVar14 = 0;
  iVar12 = 0x3fa0;
  do {
    uVar9 = bram_rd32(iVar12);
    iVar14 = iVar14 + 1;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar11) = uVar9;
    iVar11 = iVar11 + 4;
    iVar12 = iVar12 + 1;
  } while (iVar14 < 0x60);
  uVar15 = 1;
  iVar12 = 0x20;
  do {
    local_60 = bram_rd32(iVar16);
    if (local_60 != 0) {
      iVar11 = *(int *)(unaff_r13 + -0x7bb0);
      dVar17 = (double)*(float *)(iVar11 + (iVar12 + 0x720) * 4);
      if ((double)*(float *)(unaff_r2 + -0x7b48) != dVar17) {
        if (((uVar4 & uVar15) != 0) && (*(int *)(iVar11 + 0x106c) != 4)) {
          dVar17 = (double)(float)(dVar17 * (double)*(float *)(iVar11 + 0x1fc0));
        }
        iVar11 = *(int *)(iVar11 + (iVar12 + 0x741) * 4);
        uVar9 = bram_rd32(iVar11 + 0x7f40);
        *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1040) = uVar9;
        uVar9 = bram_rd32(iVar11 + 0x7f41);
        *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1044) = uVar9;
        uVar9 = bram_rd32(iVar11 + 0x7f42);
        *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1048) = uVar9;
        uVar9 = bram_rd32(iVar11 + 0x7fa0);
        *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x104c) = uVar9;
        uVar9 = bram_rd32(iVar11 + 0x7fa1);
        *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1050) = uVar9;
        uVar9 = bram_rd32(iVar11 + 0x7fa2);
        *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1054) = uVar9;
        uVar10 = 0xffffffff;
        if ((uVar4 & uVar15) == 0) {
          uVar10 = uVar3;
        }
        if ((uVar8 & uVar15) != 0) {
          uVar13 = 1;
          iVar11 = 0x20;
          do {
            if (((uVar7 & uVar13) != 0) && ((local_60 & uVar13) != 0)) {
              FUN_8001faa4(dVar17,iVar11,iVar12,local_50,&local_54,&local_60,&local_58,&local_5c,
                           uVar2,uVar3,uVar10,uVar5,uVar6,uVar13,uVar15);
            }
            bVar1 = iVar11 != 1;
            uVar13 = uVar13 << 1;
            iVar11 = iVar11 + -1;
          } while (bVar1);
        }
      }
    }
    bram_wr32(iVar16 + 0x4000,local_60);
    bVar1 = iVar12 != 1;
    uVar15 = uVar15 << 1;
    iVar12 = iVar12 + -1;
    iVar16 = iVar16 + 1;
  } while (bVar1);
  uVar7 = 0;
  iVar12 = 0;
  do {
    iVar11 = *(int *)(*(int *)(unaff_r13 + -0x7bb0) + iVar12 + 0x1e80);
    if (iVar11 != 0) {
      uVar8 = bram_rd32(uVar7 + 0x7e20);
      uVar15 = 0;
      iVar14 = 0;
      do {
        if (((((uVar8 & 1 << uVar15) != 0) &&
             (iVar16 = *(int *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14 + 0x1a80), iVar16 != 0)) &&
            (((uVar4 & 1 << uVar7) == 0 || (1 < uVar15 - 0x1e)))) &&
           (((uVar3 & 1 << uVar15) == 0 || (1 < uVar7 - 0x1e)))) {
          iVar16 = iVar16 + 0x3d80;
          uVar10 = bram_rd32(iVar16);
          bram_wr32(iVar16,uVar10 | 1 << iVar11);
        }
        uVar15 = uVar15 + 1;
        iVar14 = iVar14 + 4;
      } while (uVar15 < 0x20);
    }
    uVar7 = uVar7 + 1;
    iVar12 = iVar12 + 4;
  } while (uVar7 < 0x20);
  cop_out_word(local_50[0]);
  cop_out_word(local_54);
  cop_out_float((double)local_58);
  cop_out_float((double)local_5c);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-((byte)(unaff_GQR0 >> 0x18) & 0x3f));
  }
  return;
}

