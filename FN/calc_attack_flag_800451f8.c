/* GameCube native 800451f8 = i960 calc_attack_flag (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_calc_attack_flag(int param_1)

{
  int iVar1;
  byte local_68 [2];
  ushort local_66;
  ushort local_64 [8];
  uint local_54 [3];
  uint local_48;
  int local_44 [6];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  
  iVar1 = i960_cpu();
  local_54[0] = 0;
  g3 = 0;
  i960_ld32(&local_24,g7 + 0x1a4);
  if ((local_24 & 0x100) != 0) {
    i960_ld16(local_64,g7 + 0x1aa);
    local_2c = (uint)local_64[0];
    i960_ld16(&local_66,g7 + 0x808);
    local_28 = (uint)local_66;
    if (local_2c < local_28) {
      local_20 = 4;
    }
    else if (local_2c == local_28) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
    if ((local_20 & 4) == 0) {
      i960_ld8(local_68,g7 + 0x820);
      local_54[0] = (uint)local_68[0];
      local_54[1] = 0x29;
      if (local_54[0] < 0x29) {
        local_20 = 4;
      }
      else if (local_54[0] == 0x29) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
      if ((local_20 & 2) == 0) {
        i960_ld32(local_54,local_54[0] * 4 + 0xce020);
        i960_ld32(local_54 + 2,g7 + 0x1d18);
        local_48 = 0;
        do {
          i960_ld32(local_44,local_54[2] + local_48 * 4);
          if ((local_54[0] & 1 << local_44[0]) != 0) {
            g3 = g3 | 1 << local_48;
          }
          if (local_48 < 0x20) {
            if (local_48 == 0x1f) {
              local_20 = 2;
            }
            else {
              local_20 = 1;
            }
          }
          else {
            local_20 = 4;
          }
          local_48 = local_48 + 1;
        } while ((local_20 & 5) != 0);
      }
    }
  }
  i960_st32(g7 + 0xac8,(uint)local_54);
  i960_st32(g7 + 0x768,iVar1 + 0x4c);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

