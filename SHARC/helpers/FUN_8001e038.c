
void FUN_8001e038(float *param_1)

{
  float fVar1;
  float fVar2;
  int unaff_r2;
  
  fVar1 = *(float *)(unaff_r2 + -0x7b84);
  fVar2 = *(float *)(unaff_r2 + -0x7bb0);
  while (*param_1 < fVar2) {
    *param_1 = *param_1 + fVar1;
  }
  fVar1 = *(float *)(unaff_r2 + -0x7b84);
  while (fVar1 <= *param_1) {
    *param_1 = *param_1 - fVar1;
  }
  return;
}

