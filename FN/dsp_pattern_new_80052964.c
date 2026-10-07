/* GameCube native 80052964 = i960 dsp_pattern_new (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_dsp_pattern_new(int param_1)

{
  int iVar1;
  undefined2 local_58;
  short local_56;
  ushort local_54 [10];
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  int local_14;
  uint local_10;
  
  iVar1 = i960_cpu();
  local_1c = 0x3ff;
  if (g0 < 0x400) {
    if (g0 == 0x3ff) {
      local_10 = 2;
    }
    else {
      local_10 = 1;
    }
  }
  else {
    local_10 = 4;
  }
  if ((local_10 & 6) == 0) {
    i960_ld32(&local_28,g0 * 4 + 0x6480300);
    i960_ld16(local_54,local_28);
    local_40 = (uint)local_54[0];
    i960_ldl(&local_38,local_28 + 4);
    local_3c = 0x80;
    local_30 = local_28 + 0xc;
    local_2c = g9;
    do {
      local_24 = local_2c;
      local_20 = local_34;
      do {
        i960_ld16(&local_56,local_30);
        local_30 = local_30 + 2;
        local_14 = local_40 + (int)local_56;
        local_58 = (undefined2)local_14;
        i960_st16(local_24,(uint)&local_58);
        local_24 = local_24 + 2;
        if (local_20 < 2) {
          if (local_20 == 1) {
            local_10 = 2;
          }
          else {
            local_10 = 1;
          }
        }
        else {
          local_10 = 4;
        }
        local_20 = local_20 - 1;
      } while ((local_10 & 4) != 0);
      local_2c = local_3c + local_2c;
      if (local_38 < 2) {
        if (local_38 == 1) {
          local_10 = 2;
        }
        else {
          local_10 = 1;
        }
      }
      else {
        local_10 = 4;
      }
      local_38 = local_38 - 1;
    } while ((local_10 & 4) != 0);
    g9 = g9 + local_34 * 2;
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

