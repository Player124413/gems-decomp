/* GameCube native 80048458 = i960 efc_fang_mune_change (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_efc_fang_mune_change(int param_1)

{
  int iVar1;
  byte local_58;
  byte local_57;
  short local_56;
  ushort local_54;
  short local_52;
  ushort local_50;
  ushort local_4e [7];
  uint local_40;
  int local_3c;
  int local_38;
  int local_10;
  uint local_c;
  
  iVar1 = i960_cpu();
  i960_ld16(local_4e,g7 + 0x1a8);
  local_40 = (uint)local_4e[0];
  local_3c = 0x169;
  if (local_40 < 0x169) {
    local_c = 4;
  }
  else if (local_40 == 0x169) {
    local_c = 2;
  }
  else {
    local_c = 1;
  }
  if ((local_c & 2) == 0) {
    local_3c = 0x16a;
    if (local_40 < 0x16a) {
      local_c = 4;
    }
    else if (local_40 == 0x16a) {
      local_c = 2;
    }
    else {
      local_c = 1;
    }
    if ((local_c & 2) != 0) {
      i960_ld8(&local_58,g7 + 0x1b0);
      if (local_58 < 0x1f) {
        if (local_58 == 0x1e) {
          local_c = 2;
        }
        else {
          local_c = 1;
        }
      }
      else {
        local_c = 4;
      }
      if ((local_c & 2) == 0) {
        local_40 = 0x334f8;
      }
      else {
        local_40 = 0x335b8;
      }
      i960_ld16(&local_54,g7 + 0x1aa);
      local_3c = local_54 - 1;
      local_38 = 1;
      i960_ld16(&local_56,local_40 + local_3c * 2);
      local_10 = (int)local_56;
      i960_st32(g7 + local_38 * 4 + 0x40,(uint)&local_10);
    }
  }
  else {
    i960_ld8(&local_57,g7 + 0x1b0);
    if (local_57 < 0x1f) {
      if (local_57 == 0x1e) {
        local_c = 2;
      }
      else {
        local_c = 1;
      }
    }
    else {
      local_c = 4;
    }
    if ((local_c & 2) == 0) {
      local_40 = 0x33488;
    }
    else {
      local_40 = 0x33548;
    }
    i960_ld16(&local_50,g7 + 0x1aa);
    local_3c = local_50 - 1;
    local_38 = 1;
    i960_ld16(&local_52,local_40 + local_3c * 2);
    local_10 = (int)local_52;
    i960_st32(g7 + local_38 * 4 + 0x40,(uint)&local_10);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

