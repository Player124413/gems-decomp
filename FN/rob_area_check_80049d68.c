/* GameCube native 80049d68 = i960 rob_area_check (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_rob_area_check(int param_1)

{
  int iVar1;
  undefined1 local_58 [16];
  uint local_48;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_14;
  
  iVar1 = i960_cpu();
  local_34 = 0;
  local_38 = g7 + 0x6b8;
  local_3c = g7 + 500;
  local_30 = 0x10;
  do {
    local_48 = local_3c + local_34 * 0xc;
    i960_ldt((void *)(iVar1 + 0x40),local_48);
    gc_area_check(0);
    local_58[0] = (undefined1)g0;
    i960_st8(local_38 + local_34,(uint)local_58);
    local_34 = local_34 + 1;
    if (local_30 < 2) {
      if (local_30 == 1) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    local_30 = local_30 - 1;
  } while ((local_14 & 4) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

