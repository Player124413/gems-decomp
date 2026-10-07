/* GameCube native 80037f60 = i960 dsp_character (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_dsp_character(int param_1)

{
  int iVar1;
  undefined2 local_58;
  ushort local_56;
  short local_54 [8];
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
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
    local_44 = 0x6480300;
    i960_ld32(&local_20,g0 * 4 + 0x6480300);
    i960_ld16(local_54,local_20);
    local_34 = (int)local_54[0];
    i960_ld32(&local_3c,local_20 + 4);
    i960_ld32(&local_24,local_20 + 8);
    local_30 = 0x80;
    local_44 = g4 * g3 * 2;
    local_38 = local_44 + local_20 + 0xc;
    local_40 = g9;
    local_28 = local_3c;
    do {
      local_1c = local_40;
      local_18 = local_38;
      local_20 = g3;
      do {
        i960_ld16(&local_56,local_18);
        local_18 = local_18 + 2;
        local_14 = local_34 + (uint)local_56;
        local_58 = (undefined2)local_14;
        i960_st16(local_1c,(uint)&local_58);
        local_1c = local_1c + 2;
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
      local_38 = local_24 * 2 + local_38;
      local_40 = local_30 + local_40;
      if (local_28 < 2) {
        if (local_28 == 1) {
          local_10 = 2;
        }
        else {
          local_10 = 1;
        }
      }
      else {
        local_10 = 4;
      }
      local_28 = local_28 - 1;
    } while ((local_10 & 4) != 0);
    if (param_1 != 0) {
      i960_ret();
    }
  }
  return 0;
}

