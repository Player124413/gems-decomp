/* GameCube native 8004828c = i960 efc_fang_mune_init (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_efc_fang_mune_init(int param_1)

{
  int iVar1;
  byte local_68;
  byte local_67;
  byte local_66 [2];
  short local_64 [8];
  int local_54;
  uint local_50;
  int local_4c;
  uint local_28;
  uint local_24;
  uint local_20;
  
  iVar1 = i960_cpu();
  i960_ld8(local_66,g7 + 0x1b1);
  local_50 = (uint)local_66[0];
  if (local_50 < 5) {
    if (local_50 == 4) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 5) == 0) {
    i960_ld8(&local_67,g7 + 0x84c);
    local_28 = (uint)local_67;
    if (local_28 < 4) {
      if (local_28 == 3) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
    }
    else {
      local_20 = 4;
    }
    if ((local_20 & 2) == 0) {
      local_50 = 0;
      i960_ld8(&local_68,g7 + 0x1b0);
      if (local_68 < 0x1f) {
        if (local_68 == 0x1e) {
          local_20 = 2;
        }
        else {
          local_20 = 1;
        }
      }
      else {
        local_20 = 4;
      }
      if ((local_20 & 2) == 0) {
        local_54 = 0x33608;
      }
      else {
        local_54 = 0x3360c;
      }
      i960_ld32(&local_24,g7);
      if ((local_24 & 0x20000000) != 0) {
        local_50 = 1;
      }
      local_4c = 1;
      i960_ld16(local_64,local_54 + local_50 * 2);
      local_24 = (uint)local_64[0];
      i960_st32(g7 + local_4c * 4 + 0x40,(uint)&local_24);
    }
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

