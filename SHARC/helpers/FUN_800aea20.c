
double FUN_800aea20(double param_1)

{
  int unaff_r2;
  uint uVar1;
  uint local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((local_18 & 0x7fffffff) < 0x3fe921fc) {
    param_1 = (double)FUN_800adf8c(param_1,*(undefined8 *)(unaff_r2 + -0x6fc0),1);
  }
  else if ((local_18 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = FUN_800acc04(&local_10);
    param_1 = (double)FUN_800adf8c(local_10,local_8,(uVar1 & 1) * -2 + 1);
  }
  else {
    param_1 = param_1 - param_1;
  }
  return param_1;
}

