
void FUN_80022e7c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  if (0xff < DAT_8018b304) {
    return;
  }
  iVar2 = DAT_8018b300 + DAT_8018b304;
  iVar1 = iVar2 >> 0x1f;
  DAT_8018b304 = DAT_8018b304 + 1;
  *(undefined4 *)
   (&DAT_8018af00 + ((iVar1 * 0x100 | (uint)(iVar2 * 0x1000000 + iVar1) >> 0x18) - iVar1) * 4) =
       param_1;
  return;
}

