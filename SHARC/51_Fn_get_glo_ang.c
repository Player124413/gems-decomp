
void Fn_get_glo_ang(void)

{
  int unaff_r13;
  int iVar1;
  
  iVar1 = *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4;
  FUN_8001dfd0((double)*(float *)(iVar1 + 0x20),(double)*(float *)(iVar1 + 0x18));
  cop_out_u16();
  FUN_8001dd2c((double)*(float *)(iVar1 + 0x1c));
  cop_out_u16();
  FUN_8001dfd0((double)*(float *)(iVar1 + 0x10),(double)*(float *)(iVar1 + 4));
  cop_out_u16();
  return;
}

