
/* WARNING: Removing unreachable block (ram,0x80023210) */

void cop_op_13(void)

{
  uint unaff_GQR0;
  double dVar1;
  double dVar2;
  
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf((byte)(unaff_GQR0 >> 8) & 0x3f);
  }
  dVar1 = (double)cop_in_float();
  dVar2 = (double)cop_in_float();
  cop_out_float((double)(float)(dVar1 + dVar2));
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-((byte)(unaff_GQR0 >> 0x18) & 0x3f));
  }
  return;
}

