
void FUN_8001e9dc(double param_1,double param_2,double param_3)

{
  float *pfVar1;
  int unaff_r13;
  
  pfVar1 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  pfVar1[9] = pfVar1[9] +
              (float)(param_3 * (double)pfVar1[6] +
                     (double)(float)(param_1 * (double)*pfVar1 +
                                    (double)(float)(param_2 * (double)pfVar1[3])));
  pfVar1[10] = pfVar1[10] +
               (float)(param_3 * (double)pfVar1[7] +
                      (double)(float)(param_1 * (double)pfVar1[1] +
                                     (double)(float)(param_2 * (double)pfVar1[4])));
  pfVar1[0xb] = pfVar1[0xb] +
                (float)(param_3 * (double)pfVar1[8] +
                       (double)(float)(param_1 * (double)pfVar1[2] +
                                      (double)(float)(param_2 * (double)pfVar1[5])));
  return;
}

