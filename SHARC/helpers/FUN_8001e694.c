
void FUN_8001e694(double param_1,double param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_3 = (float)((double)fVar1 * param_2 - (double)(float)((double)param_3[3] * param_1));
  param_3[3] = (float)((double)fVar1 * param_1 + (double)(float)((double)param_3[3] * param_2));
  param_3[1] = (float)((double)fVar2 * param_2 - (double)(float)((double)param_3[4] * param_1));
  param_3[4] = (float)((double)fVar2 * param_1 + (double)(float)((double)param_3[4] * param_2));
  param_3[2] = (float)((double)fVar3 * param_2 - (double)(float)((double)param_3[5] * param_1));
  param_3[5] = (float)((double)fVar3 * param_1 + (double)(float)((double)param_3[5] * param_2));
  return;
}

