
/* WARNING: Removing unreachable block (ram,0x8001f178) */
/* WARNING: Removing unreachable block (ram,0x8001f170) */

void Fn_rot_2d(void)

{
  byte bVar1;
  undefined2 uVar2;
  uint unaff_GQR0;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_38;
  float local_34 [4];
  
  bVar1 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  uVar2 = cop_in_word();
  dVar3 = (double)cop_in_float();
  dVar4 = (double)cop_in_float();
  FUN_8001ead8(local_34,&local_38,uVar2);
  dVar5 = (double)(float)((double)local_38 * dVar4);
  dVar6 = (double)(float)((double)local_34[0] * dVar3 + dVar5);
  cop_out_float((double)(float)((double)local_38 * dVar3 -
                               (double)(float)((double)local_34[0] * dVar4)),dVar5);
  cop_out_float(dVar6);
  bVar1 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return;
}

