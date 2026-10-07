
void cop_op_23(void)

{
  int unaff_r2;
  uint uVar1;
  double dVar2;
  
  uVar1 = cop_in_word();
  uVar1 = uVar1 & 0xffff;
  if ((uVar1 == 0x4000) || (uVar1 == 0xc000)) {
    cop_out_word(0);
  }
  else {
    dVar2 = (double)FUN_800aea20((double)((*(float *)(unaff_r2 + -0x7b5c) *
                                          (float)((double)CONCAT44(0x43300000,uVar1) -
                                                 *(double *)(unaff_r2 + -0x7b50))) /
                                         *(float *)(unaff_r2 + -0x7b58)));
    cop_out_float((double)(float)dVar2);
  }
  return;
}

