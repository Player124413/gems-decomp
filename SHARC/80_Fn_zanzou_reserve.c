
/* WARNING: Removing unreachable block (ram,0x800224f0) */

void Fn_zanzou_reserve(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int unaff_r2;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  int unaff_r13;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint unaff_GQR0;
  double dVar20;
  double dVar21;
  float local_48;
  float local_44 [2];
  
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf((byte)(unaff_GQR0 >> 8) & 0x3f);
  }
  iVar5 = cop_in_word();
  *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0x48) = iVar5;
  if (iVar5 == 1) {
    iVar16 = 0x2200;
    iVar15 = 0x21f0;
    iVar13 = 0x2240;
    iVar18 = *(int *)(unaff_r13 + -0x7bb0) + 0x1380;
    iVar17 = *(int *)(unaff_r13 + -0x7bb0) + 0x8300;
  }
  else {
    iVar16 = 0x21a0;
    iVar15 = 0x2190;
    iVar13 = 0x21e0;
    iVar18 = *(int *)(unaff_r13 + -0x7bb0) + 0x1080;
    iVar17 = *(int *)(unaff_r13 + -0x7bb0) + 0x8000;
  }
  uVar6 = cop_in_word();
  uVar7 = cop_in_word();
  dVar20 = (double)cop_in_float();
  iVar12 = 0;
  uVar11 = uVar6 ^ *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar13 * 4);
  iVar19 = 2;
  do {
    if ((uVar11 & 1 << iVar12) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + iVar15) * 4) = 0;
    }
    if ((uVar11 & 1 << iVar12 + 1) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + 1 + iVar15) * 4) = 0;
    }
    if ((uVar11 & 1 << iVar12 + 2) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + 2 + iVar15) * 4) = 0;
    }
    if ((uVar11 & 1 << iVar12 + 3) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + 3 + iVar15) * 4) = 0;
    }
    if ((uVar11 & 1 << iVar12 + 4) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + 4 + iVar15) * 4) = 0;
    }
    if ((uVar11 & 1 << iVar12 + 5) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + 5 + iVar15) * 4) = 0;
    }
    if ((uVar11 & 1 << iVar12 + 6) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + 6 + iVar15) * 4) = 0;
    }
    if ((uVar11 & 1 << iVar12 + 7) != 0) {
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar12 + 7 + iVar15) * 4) = 0;
    }
    iVar12 = iVar12 + 8;
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar13 * 4) = uVar6;
  while (iVar13 = cop_in_word(), iVar13 != -1) {
    uVar8 = cop_in_word();
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar13 + iVar16) * 4) = uVar8;
    uVar8 = cop_in_word();
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar13 + iVar16 + 0x10) * 4) = uVar8;
    uVar8 = cop_in_word();
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar13 + iVar16 + 0x20) * 4) = uVar8;
  }
  uVar11 = cop_in_word();
  iVar12 = 0;
  fVar4 = *(float *)(unaff_r2 + -0x7b48);
  iVar13 = 0;
  iVar19 = 0x10;
  do {
    if ((uVar6 & 1 << iVar13) != 0) {
      pfVar9 = (float *)(iVar18 + iVar12);
      pfVar10 = (float *)(iVar17 + iVar12);
      fVar1 = (float)((double)pfVar9[10] - (double)pfVar10[10]);
      fVar2 = (float)((double)pfVar9[0xb] - (double)pfVar10[0xb]);
      fVar3 = (float)((double)pfVar9[9] - (double)pfVar10[9]);
      fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
      if (fVar4 <= fVar1) {
        fVar4 = fVar1;
      }
      fVar1 = (float)(dVar20 * (double)pfVar9[1] + (double)pfVar9[10]) -
              (float)(dVar20 * (double)pfVar10[1] + (double)pfVar10[10]);
      fVar2 = (float)(dVar20 * (double)pfVar9[2] + (double)pfVar9[0xb]) -
              (float)(dVar20 * (double)pfVar10[2] + (double)pfVar10[0xb]);
      fVar3 = (float)(dVar20 * (double)*pfVar9 + (double)pfVar9[9]) -
              (float)(dVar20 * (double)*pfVar10 + (double)pfVar10[9]);
      fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
      if (fVar4 <= fVar1) {
        fVar4 = fVar1;
      }
    }
    iVar12 = iVar12 + 0x30;
    iVar13 = iVar13 + 1;
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  if (fVar4 < *(float *)(unaff_r2 + -0x7b14)) {
    dVar20 = (double)FUN_8001e174();
    dVar21 = (double)f_to_double(*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x8604));
    dVar20 = (double)(float)(dVar21 * dVar20);
    if ((double)*(float *)(unaff_r2 + -0x7b48) == dVar20) {
      dVar20 = (double)*(float *)(unaff_r2 + -0x7b44);
    }
    if (dVar20 <= (double)*(float *)(unaff_r2 + -0x7b10)) {
      dVar20 = (double)*(float *)(unaff_r2 + -0x7b10);
    }
    uVar14 = 0;
    do {
      if ((uVar6 & 1 << uVar14) == 0) {
        *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar15 + uVar14) * 4) = 0;
      }
      else {
        FUN_80021d88(dVar20,iVar18,iVar17,iVar16,iVar15,uVar11,uVar7,iVar5,uVar14);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 0x10);
    FUN_8001ead8(&local_48,local_44,uVar11 & 0xffff);
    iVar13 = 0x2301;
    iVar15 = 0x80;
    iVar5 = 0x8c04;
    do {
      uVar6 = *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5);
      if ((uVar6 & 0x80000000) != 0) {
        *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5) = uVar6 & 1;
        iVar16 = *(int *)(unaff_r13 + -0x7bb0) + (iVar13 + 0x13) * 4;
        fVar4 = *(float *)(iVar16 + 0xc);
        fVar1 = *(float *)(iVar16 + 0x10);
        fVar2 = *(float *)(iVar16 + 0x14);
        *(float *)(iVar16 + 0xc) = fVar4 * local_44[0] - *(float *)(iVar16 + 0x18) * local_48;
        *(float *)(iVar16 + 0x18) = fVar4 * local_48 + *(float *)(iVar16 + 0x18) * local_44[0];
        *(float *)(iVar16 + 0x10) = fVar1 * local_44[0] - *(float *)(iVar16 + 0x1c) * local_48;
        *(float *)(iVar16 + 0x1c) = fVar1 * local_48 + *(float *)(iVar16 + 0x1c) * local_44[0];
        *(float *)(iVar16 + 0x14) = fVar2 * local_44[0] - *(float *)(iVar16 + 0x20) * local_48;
        *(float *)(iVar16 + 0x20) = fVar2 * local_48 + *(float *)(iVar16 + 0x20) * local_44[0];
      }
      iVar13 = iVar13 + 0x20;
      iVar5 = iVar5 + 0x80;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  cop_out_word(0);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-((byte)(unaff_GQR0 >> 0x18) & 0x3f));
  }
  return;
}

