/* GameCube native 8004e1e0 = i960 set_situation_flags (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_set_situation_flags(int param_1)

{
  int iVar1;
  byte local_58 [16];
  uint local_48 [12];
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  i960_ld8(local_58,g7 + 0x1b1);
  local_48[0] = (uint)local_58[0];
  if (local_48[0] < 4) {
    if (local_48[0] == 3) {
      local_14 = 2;
    }
    else {
      local_14 = 1;
    }
  }
  else {
    local_14 = 4;
  }
  if (((local_14 & 5) != 0) ||
     (i960_ld32(&local_18,g13), (local_18 & 0x200) == 0)) {
    i960_ld32(local_48,g13 + 0xf8);
    if ((int)local_48[0] < 1) {
      if (local_48[0] == 0) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    if ((local_14 & 1) != 0) {
      i960_ld32(&local_18,g13);
      local_18 = local_18 | 2;
      i960_st32(g13,(uint)&local_18);
      goto LAB_8004e310;
    }
  }
  i960_ld32(&local_18,g13);
  local_18 = local_18 & 0xfffffffd;
  i960_st32(g13,(uint)&local_18);
LAB_8004e310:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

