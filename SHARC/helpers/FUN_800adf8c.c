
/* WARNING: Removing unreachable block (ram,0x800ae190) */

double FUN_800adf8c(double param_1,double param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_r2;
  uint unaff_GQR0;
  double dVar3;
  double dVar4;
  undefined8 local_38;
  double local_30;
  double local_28;
  undefined8 local_20;
  
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf((byte)(unaff_GQR0 >> 8) & 0x3f);
  }
  local_38._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  uVar2 = local_38._0_4_;
  uVar1 = local_38._0_4_ & 0x7fffffff;
  if ((uVar1 < 0x3e300000) && ((int)param_1 == 0)) {
    local_38._4_4_ = SUB84(param_1,0);
    if (param_3 == 0xffffffff &&
        (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && local_38._4_4_ == 0)) {
      param_1 = *(double *)(unaff_r2 + -0x7070) / ABS(param_1);
    }
    else if (param_3 != 1) {
      param_1 = *(double *)(unaff_r2 + -0x7068) / param_1;
    }
  }
  else {
    local_38 = param_1;
    if (0x3fe59427 < uVar1) {
      if ((longlong)param_1 < 0) {
        param_2 = -param_2;
        local_38 = -param_1;
      }
      dVar3 = *(double *)(unaff_r2 + -0x7058) - param_2;
      param_2 = *(double *)(unaff_r2 + -0x7050);
      local_38 = (*(double *)(unaff_r2 + -0x7060) - local_38) + dVar3;
    }
    dVar3 = local_38 * local_38;
    dVar4 = dVar3 * dVar3;
    dVar3 = DAT_80146e58 * dVar3 * local_38 +
            dVar3 * (dVar3 * local_38 *
                     (dVar4 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * DAT_80146eb0 + DAT_80146ea0) +
                                                DAT_80146e90) + DAT_80146e80) + DAT_80146e70) +
                      DAT_80146e60 +
                     dVar3 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * (dVar4 * DAT_80146eb8 +
                                                                 DAT_80146ea8) + DAT_80146e98) +
                                               DAT_80146e88) + DAT_80146e78) + DAT_80146e68)) +
                    param_2) + param_2;
    param_1 = local_38 + dVar3;
    if (uVar1 < 0x3fe59428) {
      if (param_3 != 1) {
        dVar4 = *(double *)(unaff_r2 + -0x7068) / param_1;
        local_28 = (double)((ulonglong)param_1 & 0xffffffff00000000);
        local_30 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
        param_1 = dVar4 * (local_30 * (dVar3 - (local_28 - local_38)) +
                          local_30 * local_28 + *(double *)(unaff_r2 + -0x7070)) + local_30;
      }
    }
    else {
      local_20 = (double)CONCAT44(0x43300000,param_3 ^ 0x80000000);
      local_20 = local_20 - *(double *)(unaff_r2 + -0x7040);
      param_1 = ((double)CONCAT44(0x43300000,1 - (uVar2 >> 0x1e & 2) ^ 0x80000000) -
                *(double *)(unaff_r2 + -0x7040)) *
                -(*(double *)(unaff_r2 + -0x7048) *
                  (local_38 - ((param_1 * param_1) / (param_1 + local_20) - dVar3)) - local_20);
    }
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-((byte)(unaff_GQR0 >> 0x18) & 0x3f));
  }
  return param_1;
}

