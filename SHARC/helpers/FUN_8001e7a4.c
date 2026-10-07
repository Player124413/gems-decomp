
void FUN_8001e7a4(double param_1,double param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_3[6];
  fVar2 = param_3[7];
  fVar3 = param_3[8];
  param_3[6] = (float)((double)fVar1 * param_2 - (double)(float)((double)*param_3 * param_1));
  *param_3 = (float)((double)fVar1 * param_1 + (double)(float)((double)*param_3 * param_2));
  param_3[7] = (float)((double)fVar2 * param_2 - (double)(float)((double)param_3[1] * param_1));
  param_3[1] = (float)((double)fVar2 * param_1 + (double)(float)((double)param_3[1] * param_2));
  param_3[8] = (float)((double)fVar3 * param_2 - (double)(float)((double)param_3[2] * param_1));
  param_3[2] = (float)((double)fVar3 * param_1 + (double)(float)((double)param_3[2] * param_2));
  return;
}

