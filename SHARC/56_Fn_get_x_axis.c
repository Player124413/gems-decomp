
void Fn_get_x_axis(void)

{
  int unaff_r13;
  float *pfVar1;
  
  pfVar1 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  cop_out_float((double)*pfVar1);
  cop_out_float((double)pfVar1[1]);
  cop_out_float((double)pfVar1[2]);
  return;
}

