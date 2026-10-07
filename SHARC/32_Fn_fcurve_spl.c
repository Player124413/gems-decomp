
/* WARNING: Removing unreachable block (ram,0x800241e0) */
/* WARNING: Removing unreachable block (ram,0x800241d8) */
/* WARNING: Removing unreachable block (ram,0x800241d0) */
/* WARNING: Removing unreachable block (ram,0x800241c8) */
/* WARNING: Removing unreachable block (ram,0x800241c0) */

void Fn_fcurve_spl(void)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  int unaff_r2;
  uint unaff_GQR0;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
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
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  dVar4 = (double)cop_in_float();
  dVar5 = (double)cop_in_float();
  dVar6 = (double)cop_in_float();
  dVar7 = (double)cop_in_float();
  dVar8 = (double)cop_in_float();
  dVar9 = (double)cop_in_float();
  fVar1 = (float)((double)*(float *)(unaff_r2 + -0x7a40) * dVar4);
  dVar4 = (double)(*(float *)(unaff_r2 + -0x7a5c) / fVar1);
  fVar3 = -(float)(dVar7 * dVar4 - (double)(float)(dVar6 * dVar4));
  dVar5 = (double)(float)((double)(float)((double)*(float *)(unaff_r2 + -0x7a40) * dVar4) * dVar5);
  cop_out_float((double)(fVar1 * (float)(dVar5 * (double)(float)(dVar5 * (double)(float)((double)(
                                                  float)((double)((float)((double)(float)((double)(
                                                  float)(dVar8 + dVar9) + (double)(fVar3 + fVar3)) *
                                                  dVar5 - (double)(fVar3 + fVar3)) - fVar3) -
                                                  (double)(float)(dVar8 + dVar9)) - dVar8) + dVar8)
                                        + (double)(float)(dVar6 * dVar4))));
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
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  return;
}

