
/* WARNING: Removing unreachable block (ram,0x8002197c) */
/* WARNING: Removing unreachable block (ram,0x80021974) */
/* WARNING: Removing unreachable block (ram,0x8002196c) */
/* WARNING: Removing unreachable block (ram,0x80021964) */
/* WARNING: Removing unreachable block (ram,0x8002195c) */
/* WARNING: Removing unreachable block (ram,0x80021954) */
/* WARNING: Removing unreachable block (ram,0x8002194c) */
/* WARNING: Removing unreachable block (ram,0x80021944) */
/* WARNING: Removing unreachable block (ram,0x8002193c) */

uint FUN_800217b0(double param_1,double param_2,double param_3,double param_4,int param_5,
                 int param_6,float *param_7,float *param_8,float *param_9,uint *param_10)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  int unaff_r2;
  int unaff_r13;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_GQR0;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  bVar2 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  *param_7 = *(float *)(unaff_r2 + -0x7b48);
  uVar6 = 0;
  dVar7 = (double)bram_rd_float(param_5 + 0x27);
  dVar8 = (double)bram_rd_float(param_5 + 0x28);
  dVar9 = (double)bram_rd_float(param_5 + 0x29);
  dVar7 = (double)FUN_8001dbdc((double)(float)(dVar7 - param_1),(double)(float)(dVar8 - param_2),
                               (double)(float)(dVar9 - param_3));
  if (dVar7 <= (double)*(float *)(unaff_r2 + -0x7b18)) {
    dVar7 = (double)*(float *)(unaff_r2 + -0x7b48);
    param_6 = param_6 << 2;
    uVar5 = 0;
    do {
      dVar8 = (double)bram_rd_float(param_5);
      dVar11 = (double)(float)(dVar8 - param_1);
      iVar4 = param_5 + 2;
      dVar8 = (double)bram_rd_float(param_5 + 1);
      dVar10 = (double)(float)(dVar8 - param_2);
      param_5 = param_5 + 3;
      dVar8 = (double)bram_rd_float(iVar4);
      dVar9 = (double)(float)(dVar8 - param_3);
      dVar8 = (double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + param_6);
      param_6 = param_6 + 4;
      if (dVar7 != dVar8) {
        dVar10 = (double)FUN_8001dbdc(dVar11,dVar10,dVar9);
        if (dVar10 <= (double)(float)(dVar8 + param_4)) {
          fVar1 = *param_9;
          fVar3 = *(float *)(unaff_r2 + -0x7b44) -
                  (float)(dVar10 / (double)(float)(dVar8 + param_4));
          dVar8 = (double)fVar3;
          uVar6 = uVar6 | 1 << uVar5;
          *param_8 = *param_8 + (float)(dVar11 * dVar8);
          *param_9 = fVar1 + (float)(dVar9 * dVar8);
          *param_7 = fVar3;
          *param_10 = uVar5;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x20);
  }
  bVar2 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  return uVar6;
}

