
/* WARNING: Removing unreachable block (ram,0x80022034) */
/* WARNING: Removing unreachable block (ram,0x8002202c) */

void FUN_80021d88(double param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 undefined4 param_7,uint param_8,int param_9)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int unaff_r2;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_r13;
  undefined4 *puVar13;
  int iVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  uint unaff_GQR0;
  double dVar20;
  double dVar21;
  
  bVar4 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar4 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar4 & 0x3f);
  }
  iVar12 = *(int *)(unaff_r13 + -0x7bb0);
  param_4 = param_9 + param_4;
  pfVar15 = (float *)(param_3 + param_9 * 0x30);
  uVar18 = *(undefined4 *)(iVar12 + param_4 * 4);
  uVar17 = *(undefined4 *)(iVar12 + (param_4 + 0x10) * 4);
  uVar16 = *(undefined4 *)(iVar12 + (param_4 + 0x20) * 4);
  puVar13 = (undefined4 *)(param_2 + param_9 * 0x30);
  iVar12 = 0;
  iVar14 = 0x8610;
  pfVar7 = pfVar15;
  do {
    dVar20 = (double)f_to_double(*puVar13);
    dVar21 = (double)f_to_double(*pfVar7);
    iVar12 = iVar12 + 1;
    puVar13 = puVar13 + 1;
    pfVar7 = pfVar7 + 1;
    *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14) = (float)(dVar20 - dVar21);
    iVar14 = iVar14 + 4;
  } while (iVar12 < 0xc);
  iVar14 = *(int *)(unaff_r13 + -0x7bb0);
  iVar12 = (param_5 + param_9) * 4;
  dVar20 = (double)*(float *)(unaff_r2 + -0x7b48);
  uVar9 = *(uint *)(iVar14 + 0x8600);
  if (*(int *)(iVar14 + iVar12) == 0) {
    iVar8 = *(int *)(iVar14 + 0x8608);
  }
  else {
    iVar8 = *(int *)(iVar14 + iVar12) + -1;
  }
  *(int *)(iVar14 + iVar12) = iVar8;
  fVar2 = *(float *)(unaff_r2 + -0x7b48);
  fVar3 = *(float *)(unaff_r2 + -0x7b44);
  do {
    iVar14 = uVar9 * 0x20;
    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar14 + 0x2300) * 4) = param_9;
    *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar14 + 0x2301) * 4) =
         param_8 | (int)(-param_6 | param_6) >> 0x1f & 0x80000000U;
    iVar5 = 0x2184;
    iVar10 = 0x8610;
    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar14 + 0x2302) * 4) = iVar8;
    iVar8 = iVar8 + 1;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar14 + 0x2303) * 4) = param_7;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar14 + 0x2304) * 4) = uVar18;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar14 + 0x2305) * 4) = uVar17;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar14 + 0x2306) * 4) = uVar16;
    iVar14 = (iVar14 + 0x2314) * 4;
    iVar19 = 2;
    pfVar7 = pfVar15;
    do {
      iVar6 = iVar5 + 5;
      iVar5 = iVar5 + 6;
      *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14) =
           (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar10) * dVar20 +
                  (double)*pfVar7);
      *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14 + 4) =
           (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar10 + 4) * dVar20 +
                  (double)pfVar7[1]);
      *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14 + 8) =
           (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar10 + 8) * dVar20 +
                  (double)pfVar7[2]);
      iVar11 = iVar10 + 0x10;
      *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14 + 0xc) =
           (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar10 + 0xc) * dVar20 +
                  (double)pfVar7[3]);
      iVar10 = iVar10 + 0x18;
      *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14 + 0x10) =
           (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar11) * dVar20 +
                  (double)pfVar7[4]);
      pfVar1 = pfVar7 + 5;
      pfVar7 = pfVar7 + 6;
      *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar14 + 0x14) =
           (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar6 * 4) * dVar20 +
                  (double)*pfVar1);
      iVar14 = iVar14 + 0x18;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    uVar9 = uVar9 + 1 & 0x7f;
  } while (((double)fVar2 < param_1) &&
          (dVar20 = (double)(float)(dVar20 + param_1), dVar20 < (double)fVar3));
  *(uint *)(*(int *)(unaff_r13 + -0x7bb0) + 0x8600) = uVar9;
  *(int *)(*(int *)(unaff_r13 + -0x7bb0) + iVar12) = iVar8;
  bVar4 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar4 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar4 & 0x3f));
  }
  return;
}

