
/* WARNING: Type propagation algorithm not settling */

int FUN_800acc04(double param_1,double *param_2)

{
  uint uVar1;
  int unaff_r2;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  uint local_58;
  double local_48;
  double local_40;
  double local_38 [3];
  longlong local_20;
  undefined4 local_18;
  uint uStack_14;
  
  local_58 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = local_58 & 0x7fffffff;
  if (uVar1 < 0x3fe921fc) {
    *param_2 = param_1;
    iVar2 = 0;
    param_2[1] = *(double *)(unaff_r2 + -0x7188);
  }
  else if (uVar1 < 0x4002d97c) {
    if ((int)local_58 < 1) {
      param_1 = *(double *)(unaff_r2 + -0x7180) + param_1;
      if (uVar1 == 0x3ff921fb) {
        dVar6 = *(double *)(unaff_r2 + -0x7168);
        param_1 = param_1 + *(double *)(unaff_r2 + -0x7170);
        *param_2 = dVar6 + param_1;
        param_2[1] = dVar6 + (param_1 - *param_2);
      }
      else {
        dVar6 = *(double *)(unaff_r2 + -0x7178);
        *param_2 = dVar6 + param_1;
        param_2[1] = dVar6 + (param_1 - *param_2);
      }
      iVar2 = -1;
    }
    else {
      param_1 = param_1 - *(double *)(unaff_r2 + -0x7180);
      if (uVar1 == 0x3ff921fb) {
        dVar6 = *(double *)(unaff_r2 + -0x7168);
        param_1 = param_1 - *(double *)(unaff_r2 + -0x7170);
        *param_2 = param_1 - dVar6;
        param_2[1] = (param_1 - *param_2) - dVar6;
      }
      else {
        dVar6 = *(double *)(unaff_r2 + -0x7178);
        *param_2 = param_1 - dVar6;
        param_2[1] = (param_1 - *param_2) - dVar6;
      }
      iVar2 = 1;
    }
  }
  else {
    iVar3 = (int)uVar1 >> 0x14;
    if (uVar1 < 0x413921fc) {
      iVar2 = (int)(*(double *)(unaff_r2 + -0x7158) * ABS(param_1) + *(double *)(unaff_r2 + -0x7160)
                   );
      local_38[2] = (double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000);
      local_38[2] = local_38[2] - *(double *)(unaff_r2 + -0x7138);
      dVar6 = -(*(double *)(unaff_r2 + -0x7180) * local_38[2] - ABS(param_1));
      dVar7 = *(double *)(unaff_r2 + -0x7178) * local_38[2];
      if ((iVar2 < 0x20) && (uVar1 != *(uint *)(&DAT_80146d84 + iVar2 * 4))) {
        *param_2 = dVar6 - dVar7;
      }
      else {
        *param_2 = dVar6 - dVar7;
        if (0x10 < (int)(iVar3 - (*(uint *)param_2 >> 0x14 & 0x7ff))) {
          dVar7 = *(double *)(unaff_r2 + -0x7170) * local_38[2];
          dVar8 = dVar6 - dVar7;
          dVar7 = *(double *)(unaff_r2 + -0x7168) * local_38[2] - ((dVar6 - dVar8) - dVar7);
          *param_2 = dVar8 - dVar7;
          dVar6 = dVar8;
          if (0x31 < (int)(iVar3 - (*(uint *)param_2 >> 0x14 & 0x7ff))) {
            dVar7 = *(double *)(unaff_r2 + -0x7150) * local_38[2];
            dVar6 = dVar8 - dVar7;
            dVar7 = *(double *)(unaff_r2 + -29000) * local_38[2] - ((dVar8 - dVar6) - dVar7);
            *param_2 = dVar6 - dVar7;
          }
        }
      }
      param_2[1] = (dVar6 - *param_2) - dVar7;
      if ((longlong)param_1 < 0) {
        iVar2 = -iVar2;
        *param_2 = -*param_2;
        param_2[1] = -param_2[1];
      }
    }
    else if (uVar1 < 0x7ff00000) {
      iVar5 = 3;
      dVar6 = (double)CONCAT44(uVar1 + (iVar3 + -0x416) * -0x100000,SUB84(param_1,0));
      local_18 = 0x43300000;
      iVar2 = (int)dVar6;
      local_38[2] = (double)(longlong)iVar2;
      local_38[1] = (double)(CONCAT44(0x43300000,iVar2) ^ 0x80000000);
      local_48 = local_38[1] - *(double *)(unaff_r2 + -0x7138);
      dVar6 = *(double *)(unaff_r2 + -0x7140) * (dVar6 - local_48);
      uStack_14 = (uint)dVar6;
      local_20 = (longlong)(int)uStack_14;
      uStack_14 = uStack_14 ^ 0x80000000;
      local_40 = (double)CONCAT44(0x43300000,uStack_14) - *(double *)(unaff_r2 + -0x7138);
      local_38[0] = *(double *)(unaff_r2 + -0x7140) * (dVar6 - local_40);
      for (pdVar4 = local_38 + 1; *(double *)(unaff_r2 + -0x7188) == pdVar4[0xffffffff];
          pdVar4 = pdVar4 + 0xffffffff) {
        iVar5 = iVar5 + -1;
      }
      iVar2 = FUN_800ad098(&local_48,param_2,iVar3 + -0x416,iVar5,2,&DAT_80146c80);
      if ((longlong)param_1 < 0) {
        iVar2 = -iVar2;
        *param_2 = -*param_2;
        param_2[1] = -param_2[1];
      }
    }
    else {
      iVar2 = 0;
      param_2[1] = param_1 - param_1;
      *param_2 = param_1 - param_1;
    }
  }
  return iVar2;
}

