
double FUN_8001d9e0(double param_1,double param_2,double param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int unaff_r2;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar4 = (double)*(float *)(unaff_r2 + -0x7bb0);
  fVar1 = (float)(param_3 * param_3 +
                 (double)(float)(param_1 * param_1 + (double)(float)(param_2 * param_2)));
  dVar7 = (double)fVar1;
  if (dVar4 != dVar7) {
    if (dVar7 <= dVar4) {
      if (*(double *)(unaff_r2 + -0x7b98) <= dVar7) {
        uVar2 = (uint)fVar1 & 0x7f800000;
        if (uVar2 == 0x7f800000) {
          if (((uint)fVar1 & 0x7fffff) == 0) {
            iVar3 = 2;
          }
          else {
            iVar3 = 1;
          }
        }
        else if ((uVar2 < 0x7f800000) && (uVar2 == 0)) {
          if (((uint)fVar1 & 0x7fffff) == 0) {
            iVar3 = 3;
          }
          else {
            iVar3 = 5;
          }
        }
        else {
          iVar3 = 4;
        }
        if (iVar3 == 1) {
          dVar7 = (double)DAT_801e7a18;
        }
      }
      else {
        dVar7 = (double)DAT_801e7a18;
      }
    }
    else {
      dVar4 = 1.0 / SQRT(dVar7);
      dVar6 = *(double *)(unaff_r2 + -0x7ba8);
      dVar5 = *(double *)(unaff_r2 + -0x7ba0);
      dVar4 = dVar6 * dVar4 * -(dVar7 * dVar4 * dVar4 - dVar5);
      dVar4 = dVar6 * dVar4 * -(dVar7 * dVar4 * dVar4 - dVar5);
      dVar7 = (double)(float)(dVar7 * dVar6 * dVar4 * -(dVar7 * dVar4 * dVar4 - dVar5));
    }
    dVar4 = (double)(float)((double)*(float *)(unaff_r2 + -0x7bac) / dVar7);
  }
  return dVar4;
}

