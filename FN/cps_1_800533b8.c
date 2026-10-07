/* GameCube native 800533b8 = i960 cps_1 (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_cps_1(int param_1,short param_2)

{
  int iVar1;
  undefined2 local_58 [8];
  int local_48;
  uint local_3c;
  uint local_38;
  uint local_14;
  
  iVar1 = i960_cpu();
  local_48 = (int)param_2;
  do {
    local_3c = g9;
    local_38 = g0;
    do {
      local_58[0] = (undefined2)local_48;
      i960_st16(local_3c,(uint)local_58);
      local_3c = local_3c + 2;
      if (local_38 < 2) {
        if (local_38 == 1) {
          local_14 = 2;
        }
        else {
          local_14 = 1;
        }
      }
      else {
        local_14 = 4;
      }
      local_38 = local_38 - 1;
    } while ((local_14 & 4) != 0);
    g9 = g9 + 0x80;
    if (g1 < 2) {
      if (g1 == 1) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    g1 = g1 + -1;
  } while ((local_14 & 4) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

