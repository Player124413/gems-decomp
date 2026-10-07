
void FUN_8001e960(double param_1,double param_2,double param_3,int param_4)

{
  float *pfVar1;
  int unaff_r13;
  
  pfVar1 = (float *)(*(int *)(unaff_r13 + -0x7bb0) + param_4 * 4);
  *pfVar1 = (float)((double)*pfVar1 * param_1);
  pfVar1[1] = (float)((double)pfVar1[1] * param_1);
  pfVar1[2] = (float)((double)pfVar1[2] * param_1);
  pfVar1[3] = (float)((double)pfVar1[3] * param_2);
  pfVar1[4] = (float)((double)pfVar1[4] * param_2);
  pfVar1[5] = (float)((double)pfVar1[5] * param_2);
  pfVar1[6] = (float)((double)pfVar1[6] * param_3);
  pfVar1[7] = (float)((double)pfVar1[7] * param_3);
  pfVar1[8] = (float)((double)pfVar1[8] * param_3);
  return;
}

