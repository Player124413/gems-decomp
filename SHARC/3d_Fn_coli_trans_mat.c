
/* WARNING: Removing unreachable block (ram,0x80024a1c) */
/* WARNING: Removing unreachable block (ram,0x80024a14) */
/* WARNING: Removing unreachable block (ram,0x80024a0c) */
/* WARNING: Removing unreachable block (ram,0x80024a04) */
/* WARNING: Removing unreachable block (ram,0x800249fc) */

void Fn_coli_trans_mat(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int unaff_r13;
  int iVar9;
  uint unaff_GQR0;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  bVar6 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  dVar10 = (double)cop_in_float();
  dVar11 = (double)cop_in_float();
  dVar12 = (double)cop_in_float();
  dVar13 = (double)cop_in_float();
  dVar14 = (double)cop_in_float();
  dVar15 = (double)cop_in_float();
  iVar8 = 0x429;
  iVar7 = 0x10a4;
  iVar9 = 0x10;
  do {
    iVar1 = (iVar8 + 0xc0) * 4;
    iVar2 = (iVar8 + 1) * 4;
    iVar3 = (iVar8 + 0xc1) * 4;
    iVar4 = (iVar8 + 2) * 4;
    iVar5 = (iVar8 + 0xc2) * 4;
    iVar8 = iVar8 + 0xc;
    *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar7) =
         (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar7) + dVar10);
    iVar7 = iVar7 + 0x30;
    *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1) =
         (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1) + dVar13);
    *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar2) =
         (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar2) + dVar11);
    *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar3) =
         (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar3) + dVar14);
    *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar4) =
         (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar4) + dVar12);
    *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5) =
         (float)((double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5) + dVar15);
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  bVar6 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  return;
}

