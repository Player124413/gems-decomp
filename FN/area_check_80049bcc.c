/* GameCube native 80049bcc = i960 area_check (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_area_check(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_2c;
  undefined4 local_18;
  
  iVar2 = i960_cpu();
  local_2c = 0;
  uVar3 = ram_rd32(0x50a00c);
  uVar1 = uVar3 | 0x80000000;
  if ((int)g0 < (int)uVar3) {
    local_18 = 4;
  }
  else if (g0 == uVar3) {
    local_18 = 2;
  }
  else {
    local_18 = 0;
  }
  if (local_18 == 0) {
    local_2c = 8;
  }
  if (g0 < uVar1) {
    local_18 = 4;
  }
  else if (g0 == uVar1) {
    local_18 = 2;
  }
  else {
    local_18 = 0;
  }
  if (local_18 == 0) {
    local_2c = local_2c | 0x10;
  }
  if ((int)g2 < (int)uVar3) {
    local_18 = 4;
  }
  else if (g2 == uVar3) {
    local_18 = 2;
  }
  else {
    local_18 = 0;
  }
  if (local_18 == 0) {
    local_2c = local_2c | 2;
  }
  if (g2 < uVar1) {
    local_18 = 4;
  }
  else if (g2 == uVar1) {
    local_18 = 2;
  }
  else {
    local_18 = 0;
  }
  if (local_18 == 0) {
    local_2c = local_2c | 4;
  }
  g0 = local_2c;
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

