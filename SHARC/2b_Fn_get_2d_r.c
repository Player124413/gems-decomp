
/* WARNING: Removing unreachable block (ram,0x8001f4e8) */
/* WARNING: Removing unreachable block (ram,0x8001f4e0) */
/* WARNING: Removing unreachable block (ram,0x8001f4d8) */

void Fn_get_2d_r(void)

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
  FUN_8001e084((double)((float)(dVar2 - dVar3) * (float)(dVar2 - dVar3) +
                       (float)(dVar4 - dVar5) * (float)(dVar4 - dVar5)));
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
  return;
}

