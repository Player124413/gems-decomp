
/* WARNING: Removing unreachable block (ram,0x8001ec18) */
/* WARNING: Removing unreachable block (ram,0x8001ec10) */
/* WARNING: Removing unreachable block (ram,0x8001ec08) */
/* WARNING: Removing unreachable block (ram,0x8001ec00) */

void Fn_tri_shin(void)

{
  byte bVar1;
  int unaff_r2;
  short sVar2;
  uint unaff_GQR0;
  double dVar3;
  double dVar4;
  double dVar5;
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
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  dVar3 = (double)cop_in_float();
  dVar4 = (double)cop_in_float();
  dVar5 = (double)cop_in_float();
  dVar6 = (double)(float)(dVar3 * dVar3);
  dVar7 = (double)(float)(dVar4 * dVar4);
  dVar8 = (double)(float)(dVar5 * dVar5);
  sVar2 = FUN_8001dd2c((double)((float)(dVar8 + (double)(float)(dVar6 - dVar7)) /
                               (float)((double)(float)((double)*(float *)(unaff_r2 + -0x7b60) *
                                                      dVar3) * dVar5)));
  cop_out_u16(0x4000 - sVar2);
  dVar3 = (double)((float)((double)(float)(dVar8 + dVar7) - dVar6) /
                  (float)((double)*(float *)(unaff_r2 + -0x7b60) * dVar4));
  cop_out_float(dVar3);
  FUN_8001e084(-(double)(float)(dVar3 * dVar3 - dVar8));
  cop_out_float();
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
  return;
}

