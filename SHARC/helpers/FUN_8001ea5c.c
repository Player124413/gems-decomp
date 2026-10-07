
void FUN_8001ea5c(double param_1,double param_2,double param_3,int param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float *pfVar1;
  int unaff_r13;
  
  pfVar1 = (float *)(*(int *)(unaff_r13 + -0x7bb0) + param_4 * 4);
  *param_5 = pfVar1[9] +
             (float)(param_3 * (double)pfVar1[6] +
                    (double)(float)(param_1 * (double)*pfVar1 +
                                   (double)(float)(param_2 * (double)pfVar1[3])));
  *param_6 = pfVar1[10] +
             (float)(param_3 * (double)pfVar1[7] +
                    (double)(float)(param_1 * (double)pfVar1[1] +
                                   (double)(float)(param_2 * (double)pfVar1[4])));
  *param_7 = pfVar1[0xb] +
             (float)(param_3 * (double)pfVar1[8] +
                    (double)(float)(param_1 * (double)pfVar1[2] +
                                   (double)(float)(param_2 * (double)pfVar1[5])));
  return;
}

