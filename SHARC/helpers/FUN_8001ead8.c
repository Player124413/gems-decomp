
void FUN_8001ead8(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(&DAT_800f9f20 + ((param_3 + 0x4000) * 4 & 0x3fffc));
  *param_1 = *(undefined4 *)(&DAT_800f9f20 + (param_3 & 0xffff) * 4);
  *param_2 = uVar1;
  return;
}

