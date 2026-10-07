
/* WARNING: Removing unreachable block (ram,0x8001f988) */
/* WARNING: Removing unreachable block (ram,0x8001f980) */
/* WARNING: Removing unreachable block (ram,0x8001f978) */
/* WARNING: Removing unreachable block (ram,0x8001f970) */
/* WARNING: Removing unreachable block (ram,0x8001f968) */
/* WARNING: Removing unreachable block (ram,0x8001f960) */
/* WARNING: Removing unreachable block (ram,0x8001f958) */
/* WARNING: Removing unreachable block (ram,0x8001f950) */

void Fn_coli_trans_xz(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint unaff_GQR0;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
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
  dVar6 = (double)cop_in_float();
  dVar7 = (double)cop_in_float();
  dVar8 = (double)cop_in_float();
  dVar9 = (double)cop_in_float();
  dVar10 = (double)cop_in_float();
  dVar11 = (double)FUN_8001e084((double)(float)(dVar6 * dVar6 + (double)(float)(dVar7 * dVar7)));
  dVar6 = (double)(float)(dVar6 / dVar11);
  iVar2 = 16000;
  iVar4 = 0x3f40;
  uVar5 = 0;
  dVar7 = (double)(float)(dVar7 / dVar11);
  do {
    dVar11 = (double)bram_rd_float(iVar2);
    iVar3 = iVar2 + 2;
    dVar12 = (double)bram_rd_float(iVar2 + 1);
    iVar2 = iVar2 + 3;
    dVar13 = (double)bram_rd_float(iVar3);
    dVar13 = (double)(float)(dVar13 - dVar10);
    dVar11 = (double)(float)(dVar11 - dVar8);
    bram_wr_float((double)(float)(dVar11 * dVar6 + (double)(float)(dVar13 * dVar7)),iVar4);
    iVar3 = iVar4 + 2;
    bram_wr_float((double)(float)(dVar12 - dVar9),iVar4 + 1);
    iVar4 = iVar4 + 3;
    bram_wr_float((double)(float)(dVar13 * dVar6 - (double)(float)(dVar11 * dVar7)),iVar3);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
  iVar4 = 0x3ee0;
  iVar2 = 0x3fa0;
  uVar5 = 0;
  do {
    dVar11 = (double)bram_rd_float(iVar4);
    iVar3 = iVar4 + 2;
    dVar12 = (double)bram_rd_float(iVar4 + 1);
    iVar4 = iVar4 + 3;
    dVar13 = (double)bram_rd_float(iVar3);
    dVar13 = (double)(float)(dVar13 - dVar10);
    dVar11 = (double)(float)(dVar11 - dVar8);
    bram_wr_float((double)(float)(dVar11 * dVar6 + (double)(float)(dVar13 * dVar7)),iVar2);
    iVar3 = iVar2 + 2;
    bram_wr_float((double)(float)(dVar12 - dVar9),iVar2 + 1);
    iVar2 = iVar2 + 3;
    bram_wr_float((double)(float)(dVar13 * dVar6 - (double)(float)(dVar11 * dVar7)),iVar3);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
  iVar4 = 0x7e80;
  iVar2 = 0x7f40;
  uVar5 = 0;
  do {
    dVar11 = (double)bram_rd_float(iVar4);
    iVar3 = iVar4 + 2;
    dVar12 = (double)bram_rd_float(iVar4 + 1);
    iVar4 = iVar4 + 3;
    dVar13 = (double)bram_rd_float(iVar3);
    dVar13 = (double)(float)(dVar13 - dVar10);
    dVar11 = (double)(float)(dVar11 - dVar8);
    bram_wr_float((double)(float)(dVar11 * dVar6 + (double)(float)(dVar13 * dVar7)),iVar2);
    iVar3 = iVar2 + 2;
    bram_wr_float((double)(float)(dVar12 - dVar9),iVar2 + 1);
    iVar2 = iVar2 + 3;
    bram_wr_float((double)(float)(dVar13 * dVar6 - (double)(float)(dVar11 * dVar7)),iVar3);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
  iVar4 = 0x7ee0;
  iVar2 = 0x7fa0;
  uVar5 = 0;
  do {
    dVar11 = (double)bram_rd_float(iVar4);
    iVar3 = iVar4 + 2;
    dVar12 = (double)bram_rd_float(iVar4 + 1);
    iVar4 = iVar4 + 3;
    dVar13 = (double)bram_rd_float(iVar3);
    dVar13 = (double)(float)(dVar13 - dVar10);
    dVar11 = (double)(float)(dVar11 - dVar8);
    bram_wr_float((double)(float)(dVar11 * dVar6 + (double)(float)(dVar13 * dVar7)),iVar2);
    iVar3 = iVar2 + 2;
    bram_wr_float((double)(float)(dVar12 - dVar9),iVar2 + 1);
    iVar2 = iVar2 + 3;
    bram_wr_float((double)(float)(dVar13 * dVar6 - (double)(float)(dVar11 * dVar7)),iVar3);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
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

