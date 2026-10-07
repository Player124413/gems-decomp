
void Fn_kage_poly(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_80025350();
  uVar1 = cop_in_word();
  uVar2 = cop_in_word();
  FUN_80024a34(uVar1,uVar2);
  uVar3 = cop_in_word();
  uVar4 = cop_in_float();
  uVar5 = cop_in_float();
  uVar6 = cop_in_float();
  if ((uVar3 & 4) != 0) {
    FUN_8001e9dc(uVar4,uVar5,uVar6);
  }
  if ((uVar3 & 2) == 0) {
    if ((uVar3 & 1) != 0) {
      FUN_8002476c();
    }
  }
  else {
    FUN_800245e4();
  }
  cop_in_word();
  FUN_8002443c();
  return;
}

