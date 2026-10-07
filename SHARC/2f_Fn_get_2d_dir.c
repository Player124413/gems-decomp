
/* WARNING: Removing unreachable block (ram,0x8001f31c) */
/* WARNING: Removing unreachable block (ram,0x8001f314) */
/* WARNING: Removing unreachable block (ram,0x8001f30c) */

void Fn_get_2d_dir(void)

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
  FUN_8001dfd0((double)(float)(dVar3 - dVar2),(double)(float)(dVar5 - dVar4));
  cop_out_u16();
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

