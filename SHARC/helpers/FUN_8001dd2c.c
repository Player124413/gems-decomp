
int FUN_8001dd2c(double param_1)

{
  float fVar1;
  float fVar2;
  int unaff_r2;
  int iVar3;
  double dVar4;
  
  if ((double)*(float *)(unaff_r2 + -0x7b90) < param_1) {
    if (param_1 < (double)*(float *)(unaff_r2 + -0x7bac)) {
      dVar4 = (double)FUN_800aea98();
      for (fVar1 = (float)dVar4; fVar1 < *(float *)(unaff_r2 + -0x7bb0);
          fVar1 = fVar1 + *(float *)(unaff_r2 + -0x7b84)) {
      }
      fVar2 = *(float *)(unaff_r2 + -0x7b84);
      for (; fVar2 <= fVar1; fVar1 = fVar1 - fVar2) {
      }
      iVar3 = (int)((*(float *)(unaff_r2 + -0x7b80) * fVar1) / fVar2);
    }
    else {
      iVar3 = 0x4000;
    }
  }
  else {
    iVar3 = 0xc000;
  }
  return iVar3;
}

