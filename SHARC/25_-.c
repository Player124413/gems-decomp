
/* WARNING: Removing unreachable block (ram,0x8001ecd4) */

void cop_op_25(void)

{
  undefined2 uVar1;
  uint unaff_GQR0;
  double dVar2;
  double dVar3;
  
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf((byte)(unaff_GQR0 >> 8) & 0x3f);
  }
  uVar1 = cop_in_word();
  dVar2 = (double)cop_in_float();
  dVar3 = (double)FUN_8001eb18(uVar1);
  cop_out_float((double)(float)(dVar2 * dVar3));
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-((byte)(unaff_GQR0 >> 0x18) & 0x3f));
  }
  return;
}

