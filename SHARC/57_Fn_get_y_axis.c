
void Fn_get_y_axis(void)

{
  int unaff_r13;
  int iVar1;
  
  iVar1 = *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4;
  cop_out_float((double)*(float *)(iVar1 + 0xc));
  cop_out_float((double)*(float *)(iVar1 + 0x10));
  cop_out_float((double)*(float *)(iVar1 + 0x14));
  return;
}

