
void FUN_80024a34(char param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r13;
  
  iVar1 = param_2 + 0x4e0;
  if (param_1 != '\x01') {
    iVar1 = param_2 + 0x420;
  }
  iVar2 = *(int *)(unaff_r13 + -0x7bb0);
  FUN_8001d688(iVar2 + iVar1 * 4,iVar2 + *(int *)(iVar2 + 0xcfc) * 4);
  return;
}

