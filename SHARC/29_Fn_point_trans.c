
/* WARNING: Removing unreachable block (ram,0x8001f694) */
/* WARNING: Removing unreachable block (ram,0x8001f68c) */

void Fn_point_trans(void)

{
  byte bVar1;
  byte bVar2;
  double dVar3;
  int unaff_r13;
  uint unaff_GQR0;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float local_38;
  float local_34;
  float local_30 [6];
  undefined4 local_18;
  float fStack_14;
  undefined4 local_8;
  float fStack_4;
  
  bVar1 = (byte)unaff_GQR0 & 7;
  bVar2 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) == 0) {
    dVar3 = 1.0;
  }
  else {
    dVar3 = (double)ldexpf(bVar2 & 0x3f);
  }
  if (bVar1 == 4 || bVar1 == 6) {
    local_8 = (float)CONCAT13((char)(dVar3 * in_f31),
                              CONCAT12((char)(dVar3 * in_ps31_1),local_8._2_2_));
  }
  else if (bVar1 == 5 || bVar1 == 7) {
    local_8 = (float)CONCAT22((short)(dVar3 * in_f31),(short)(dVar3 * in_ps31_1));
  }
  else {
    local_8 = (float)in_f31;
    fStack_4 = (float)in_ps31_1;
  }
  bVar1 = (byte)unaff_GQR0 & 7;
  if ((unaff_GQR0 & 0x3f00) == 0) {
    dVar3 = 1.0;
  }
  else {
    dVar3 = (double)ldexpf(bVar2 & 0x3f);
  }
  if (bVar1 == 4 || bVar1 == 6) {
    local_18 = (float)CONCAT13((char)(dVar3 * in_f30),
                               CONCAT12((char)(dVar3 * in_ps30_1),local_18._2_2_));
  }
  else if (bVar1 == 5 || bVar1 == 7) {
    local_18 = (float)CONCAT22((short)(dVar3 * in_f30),(short)(dVar3 * in_ps30_1));
  }
  else {
    local_18 = (float)in_f30;
    fStack_14 = (float)in_ps30_1;
  }
  uVar4 = cop_in_float();
  uVar5 = cop_in_float();
  uVar6 = cop_in_float();
  FUN_8001ea5c(uVar4,uVar5,uVar6,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc),local_30,
               &local_34,&local_38);
  cop_out_float((double)local_30[0]);
  cop_out_float((double)local_34);
  cop_out_float((double)local_38);
  bVar1 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return;
}

