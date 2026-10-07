
/* WARNING: Removing unreachable block (ram,0x80023a80) */
/* WARNING: Removing unreachable block (ram,0x80023a78) */
/* WARNING: Removing unreachable block (ram,0x80023a70) */
/* WARNING: Removing unreachable block (ram,0x80023a68) */
/* WARNING: Removing unreachable block (ram,0x80023a60) */
/* WARNING: Removing unreachable block (ram,0x80023a58) */

void Fn_get_loc_pos(void)

{
  byte bVar1;
  undefined2 uVar2;
  uint unaff_GQR0;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_78;
  float local_74 [4];
  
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
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  dVar3 = (double)cop_in_float();
  dVar4 = (double)cop_in_float();
  dVar5 = (double)cop_in_float();
  uVar2 = cop_in_word();
  dVar6 = (double)cop_in_float();
  dVar7 = (double)cop_in_float();
  dVar8 = (double)cop_in_float();
  FUN_8001ead8(&local_78,local_74,uVar2);
  dVar9 = (double)local_78;
  dVar10 = (double)local_74[0];
  dVar11 = -(double)(float)(dVar10 * dVar5 -
                           -(double)(float)(dVar9 * dVar6 -
                                           (double)(float)(dVar10 * dVar8 +
                                                          (double)(float)(dVar9 * dVar3))));
  cop_out_float(-(double)(float)(dVar10 * dVar3 -
                                -(double)(float)(dVar9 * dVar5 -
                                                (double)(float)(dVar10 * dVar6 +
                                                               (double)(float)(dVar9 * dVar8)))));
  cop_out_float((double)(float)(dVar7 - dVar4));
  cop_out_float(dVar11);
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
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return;
}

