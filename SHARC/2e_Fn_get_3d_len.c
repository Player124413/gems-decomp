
void Fn_get_3d_len(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = cop_in_float();
  uVar2 = cop_in_float();
  uVar3 = cop_in_float();
  FUN_8001dbdc(uVar1,uVar2,uVar3);
  cop_out_float();
  return;
}

