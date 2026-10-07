
/* WARNING: Removing unreachable block (ram,0x8001fd1c) */
/* WARNING: Removing unreachable block (ram,0x8001fd14) */

void FUN_8001faa4(double param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
                 uint *param_6,float *param_7,float *param_8,int param_9,uint param_10,uint param_11
                 ,uint param_12,uint param_13,uint param_14,uint param_15)

{
  float fVar1;
  byte bVar2;
  int unaff_r2;
  int iVar3;
  int iVar4;
  int unaff_r13;
  uint unaff_GQR0;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  bVar2 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  dVar6 = (double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + (param_2 + 0x620) * 4);
  if ((double)*(float *)(unaff_r2 + -0x7b48) != dVar6) {
    *param_4 = *param_4 + 1;
    if (((param_10 & param_14) != 0) && (*(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1068) != 4)) {
      dVar6 = (double)(float)(dVar6 * (double)*(float *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1bc0));
    }
    iVar4 = *(int *)(unaff_r13 + -0x7bb0);
    iVar3 = *(int *)(iVar4 + param_2 * 4 + 0x1988);
    local_68 = *(float *)(iVar4 + 0x1040) - *(float *)(iVar4 + (iVar3 + -0x30000) * 4);
    local_64 = *(float *)(iVar4 + 0x1044) - *(float *)(iVar4 + (iVar3 + -0x2ffff) * 4);
    local_60 = *(float *)(iVar4 + 0x1048) - *(float *)(iVar4 + (iVar3 + -0x2fffe) * 4);
    local_5c = local_68;
    local_58 = local_64;
    local_54 = local_60;
    if ((param_14 & param_11) == 0) {
      dVar5 = (double)(local_60 * local_60 + local_68 * local_68 + local_64 * local_64);
    }
    else {
      dVar5 = (double)FUN_8001f9ac(iVar3 + -0x30000,&local_5c,&local_68);
    }
    dVar7 = (double)(float)(param_1 + dVar6);
    dVar6 = (double)(float)(dVar7 * dVar7);
    if (dVar5 < dVar6) {
      *param_5 = *param_5 + 1;
      *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1fcc) = param_2;
      *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0x1fd0) = param_3;
      if (param_9 == 4) {
        dVar6 = (double)FUN_8001e084(-(double)(local_54 * local_60 -
                                              -(float)((double)local_5c * (double)local_68 - dVar6))
                                    );
        if (*param_8 < (float)(dVar6 - (double)local_58)) {
          *param_8 = (float)(dVar6 - (double)local_58);
        }
      }
      else if (param_9 == 5) {
        dVar6 = (double)FUN_8001e084(-(double)(local_54 * local_60 -
                                              -(float)((double)local_5c * (double)local_68 - dVar6))
                                    );
        if (*param_8 < (float)(dVar6 + (double)local_58)) {
          *param_8 = (float)(dVar6 + (double)local_58);
        }
      }
      else if ((param_11 & param_14) == 0) {
        dVar6 = (double)FUN_8001e084();
        fVar1 = (float)(dVar7 - dVar6);
        if ((param_12 & param_14) == 0) {
          fVar1 = *(float *)(unaff_r2 + -0x7b44) * fVar1;
          if (*param_7 <= fVar1) {
            *param_7 = fVar1;
          }
        }
        else if ((param_13 & param_15) == 0) {
          fVar1 = *(float *)(unaff_r2 + -0x7b44) * fVar1;
          if (*param_7 <= fVar1) {
            *param_7 = fVar1;
          }
        }
        else {
          fVar1 = *(float *)(unaff_r2 + -0x7b48) * fVar1;
          if (*param_7 <= fVar1) {
            *param_7 = fVar1;
          }
        }
      }
    }
    else {
      *param_6 = *param_6 & ~param_14;
    }
  }
  bVar2 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  return;
}

