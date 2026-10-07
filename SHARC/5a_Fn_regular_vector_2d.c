
/* WARNING: Removing unreachable block (ram,0x8001f1fc) */
/* WARNING: Removing unreachable block (ram,0x8001f1f4) */
/* WARNING: Removing unreachable block (ram,0x8001f1ec) */

void Fn_regular_vector_2d(void)

{
  byte bVar1;
  uint unaff_GQR0;
  double dVar2;
  double dVar3;
  double dVar4;
  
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
  dVar4 = (double)FUN_8001d8e0(dVar2,dVar3);
  cop_out_float((double)(float)(dVar4 * dVar2));
  cop_out_float((double)(float)(dVar4 * dVar3));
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

