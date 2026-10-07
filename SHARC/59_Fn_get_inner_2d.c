
/* WARNING: Removing unreachable block (ram,0x8001f55c) */
/* WARNING: Removing unreachable block (ram,0x8001f554) */
/* WARNING: Removing unreachable block (ram,0x8001f54c) */

void Fn_get_inner_2d(void)

{
  byte bVar1;
  uint unaff_GQR0;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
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
  dVar2 = (double)cop_in_float();
  dVar3 = (double)cop_in_float();
  dVar4 = (double)cop_in_float();
  dVar5 = (double)cop_in_float();
  cop_out_float((double)(float)(dVar2 * dVar3 + (double)(float)(dVar4 * dVar5)));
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
  return;
}

