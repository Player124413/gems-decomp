
void Fn_cvtws(void)

{
  int unaff_r2;
  uint uVar1;
  
  uVar1 = cop_in_word();
  cop_out_float((double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) -
                               *(double *)(unaff_r2 + -0x7a68)));
  return;
}

