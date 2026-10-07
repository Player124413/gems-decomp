
double FUN_8001f9ac(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int unaff_r2;
  int iVar9;
  int unaff_r13;
  
  iVar9 = *(int *)(unaff_r13 + -0x7bb0);
  fVar3 = *(float *)(iVar9 + 0x1050) - *(float *)(iVar9 + (param_1 + 0x61) * 4);
  fVar6 = *(float *)(iVar9 + 0x104c) - *(float *)(iVar9 + (param_1 + 0x60) * 4);
  fVar2 = param_3[1] - fVar3;
  fVar4 = *(float *)(iVar9 + 0x1054) - *(float *)(iVar9 + (param_1 + 0x62) * 4);
  fVar7 = *param_3 - fVar6;
  *param_3 = *param_2;
  fVar5 = param_3[2] - fVar4;
  fVar1 = *(float *)(unaff_r2 + -0x7b48);
  param_3[1] = param_2[1];
  fVar8 = -(fVar4 * fVar5 + fVar6 * fVar7 + fVar3 * fVar2);
  param_3[2] = param_2[2];
  if (fVar8 <= fVar1) {
    return (double)(fVar4 * fVar4 + fVar6 * fVar6 + fVar3 * fVar3);
  }
  fVar1 = fVar5 * fVar5 + fVar7 * fVar7 + fVar2 * fVar2;
  if (fVar1 <= fVar8) {
    return (double)(param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1]);
  }
  fVar8 = fVar8 / fVar1;
  fVar3 = fVar2 * fVar8 + fVar3;
  fVar6 = fVar7 * fVar8 + fVar6;
  fVar4 = fVar5 * fVar8 + fVar4;
  return (double)(fVar4 * fVar4 + fVar6 * fVar6 + fVar3 * fVar3);
}

