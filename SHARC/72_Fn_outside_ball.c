
/* WARNING: Removing unreachable block (ram,0x800209e8) */
/* WARNING: Removing unreachable block (ram,0x800209e0) */

void Fn_outside_ball(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r13;
  int iVar4;
  int iVar5;
  uint unaff_GQR0;
  double dVar6;
  double dVar7;
  double dVar8;
  
  bVar1 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  iVar3 = cop_in_word();
  cop_in_float();
  cop_in_float();
  iVar2 = 0x7e80;
  if (iVar3 == 0) {
    iVar2 = 16000;
  }
  iVar5 = 0;
  iVar3 = 0;
  dVar8 = (double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x2008);
  do {
    dVar6 = (double)bram_rd_float(iVar2);
    iVar4 = iVar2 + 2;
    bram_rd_float(iVar2 + 1);
    iVar2 = iVar2 + 3;
    dVar7 = (double)bram_rd_float(iVar4);
    if ((dVar8 < (double)(float)ABS(dVar6)) || (dVar8 <= (double)(float)ABS(dVar7))) {
      iVar5 = iVar5 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  cop_out_word(iVar5);
  bVar1 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return;
}

