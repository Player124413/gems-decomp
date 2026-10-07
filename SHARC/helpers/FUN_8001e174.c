
double FUN_8001e174(double param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int unaff_r2;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = (double)*(float *)(unaff_r2 + -0x7bb0);
  if (dVar4 != param_1) {
    if (param_1 <= dVar4) {
      if (*(double *)(unaff_r2 + -0x7b98) <= param_1) {
        fVar1 = (float)param_1;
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
          param_1 = (double)DAT_801e7a18;
        }
      }
      else {
        param_1 = (double)DAT_801e7a18;
      }
    }
    else {
      dVar4 = 1.0 / SQRT(param_1);
      dVar6 = *(double *)(unaff_r2 + -0x7ba8);
      dVar5 = *(double *)(unaff_r2 + -0x7ba0);
      dVar4 = dVar6 * dVar4 * -(param_1 * dVar4 * dVar4 - dVar5);
      dVar4 = dVar6 * dVar4 * -(param_1 * dVar4 * dVar4 - dVar5);
      param_1 = (double)(float)(param_1 * dVar6 * dVar4 * -(param_1 * dVar4 * dVar4 - dVar5));
    }
    dVar4 = (double)(float)((double)*(float *)(unaff_r2 + -0x7bac) / param_1);
  }
  return dVar4;
}

