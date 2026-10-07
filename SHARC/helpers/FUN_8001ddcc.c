
double FUN_8001ddcc(double param_1,double param_2)

{
  float fVar1;
  float fVar2;
  int unaff_r2;
  
  if (param_1 < param_2) {
    if (-param_2 <= param_1) {
      if ((double)*(float *)(unaff_r2 + -0x7bb0) == param_2) {
        return (double)*(float *)(unaff_r2 + -0x7b88);
      }
      fVar1 = (float)(param_1 / param_2);
      fVar2 = fVar1 * fVar1;
      return (double)(*(float *)(unaff_r2 + -0x7b88) -
                     (fVar1 * (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b78) * fVar2 +
                                                *(float *)(unaff_r2 + -0x7b7c)) +
                                       *(float *)(unaff_r2 + -0x7b70)) +
                              *(float *)(unaff_r2 + -0x7b68))) /
                     (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b74) + fVar2) +
                              *(float *)(unaff_r2 + -0x7b6c)) + *(float *)(unaff_r2 + -0x7b68)));
    }
    if ((double)*(float *)(unaff_r2 + -0x7bb0) == param_1) {
      return (double)*(float *)(unaff_r2 + -0x7b64);
    }
    if ((double)*(float *)(unaff_r2 + -0x7bb0) < param_2) {
      fVar1 = (float)(param_2 / param_1);
      fVar2 = fVar1 * fVar1;
      return (double)(*(float *)(unaff_r2 + -0x7b64) +
                     (fVar1 * (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b78) * fVar2 +
                                                *(float *)(unaff_r2 + -0x7b7c)) +
                                       *(float *)(unaff_r2 + -0x7b70)) +
                              *(float *)(unaff_r2 + -0x7b68))) /
                     (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b74) + fVar2) +
                              *(float *)(unaff_r2 + -0x7b6c)) + *(float *)(unaff_r2 + -0x7b68)));
    }
    fVar1 = (float)(param_2 / param_1);
    fVar2 = fVar1 * fVar1;
    return (double)(-*(float *)(unaff_r2 + -0x7b64) +
                   (fVar1 * (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b78) * fVar2 +
                                              *(float *)(unaff_r2 + -0x7b7c)) +
                                     *(float *)(unaff_r2 + -0x7b70)) +
                            *(float *)(unaff_r2 + -0x7b68))) /
                   (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b74) + fVar2) +
                            *(float *)(unaff_r2 + -0x7b6c)) + *(float *)(unaff_r2 + -0x7b68)));
  }
  if (param_1 < -param_2) {
    if ((double)*(float *)(unaff_r2 + -0x7bb0) == param_2) {
      return -(double)*(float *)(unaff_r2 + -0x7b88);
    }
    fVar1 = (float)(param_1 / param_2);
    fVar2 = fVar1 * fVar1;
    return (double)(-*(float *)(unaff_r2 + -0x7b88) -
                   (fVar1 * (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b78) * fVar2 +
                                              *(float *)(unaff_r2 + -0x7b7c)) +
                                     *(float *)(unaff_r2 + -0x7b70)) +
                            *(float *)(unaff_r2 + -0x7b68))) /
                   (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b74) + fVar2) +
                            *(float *)(unaff_r2 + -0x7b6c)) + *(float *)(unaff_r2 + -0x7b68)));
  }
  if ((double)*(float *)(unaff_r2 + -0x7bb0) == param_1) {
    return (double)*(float *)(unaff_r2 + -0x7bb0);
  }
  fVar1 = (float)(param_2 / param_1);
  fVar2 = fVar1 * fVar1;
  return (double)((fVar1 * (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b78) * fVar2 +
                                             *(float *)(unaff_r2 + -0x7b7c)) +
                                    *(float *)(unaff_r2 + -0x7b70)) + *(float *)(unaff_r2 + -0x7b68)
                           )) /
                 (fVar2 * (fVar2 * (*(float *)(unaff_r2 + -0x7b74) + fVar2) +
                          *(float *)(unaff_r2 + -0x7b6c)) + *(float *)(unaff_r2 + -0x7b68)));
}

