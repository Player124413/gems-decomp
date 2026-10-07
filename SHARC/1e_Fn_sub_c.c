
void Fn_sub_c(void)

{
  int unaff_r13;
  double dVar1;
  
  dVar1 = (double)cop_in_float();
  **(float **)(unaff_r13 + -0x7b88) = (float)((double)**(float **)(unaff_r13 + -0x7b88) - dVar1);
  return;
}

