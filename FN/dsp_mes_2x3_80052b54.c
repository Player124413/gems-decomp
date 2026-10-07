/* GameCube native 80052b54 = i960 dsp_mes_2x3 (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80052c00) */
/* WARNING: Removing unreachable block (ram,0x80052c40) */

undefined4 gc_dsp_mes_2x3(int param_1)

{
  uint uVar1;
  int iVar2;
  byte local_58;
  byte local_57;
  undefined2 local_56;
  ushort local_54;
  ushort local_52;
  ushort local_50 [8];
  uint local_40;
  undefined4 local_3c;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  iVar2 = i960_cpu();
  local_20 = 0xd;
  local_3c = 0x6480300;
  i960_ld32(&local_20,0x6480334);
  i960_ld16(local_50,local_20);
  local_40 = (uint)local_50[0];
  i960_ld16(&local_52,local_20 + 2);
  local_10 = (uint)local_52;
  local_20 = local_20 + 0xc;
  local_24 = 0x80;
  if (local_10 == 0) {
    local_c = 2;
  }
  else {
    local_c = 4;
  }
  while( true ) {
    i960_ld8(&local_57,g0);
    local_10 = (uint)local_57;
    if (local_10 == 0) {
      local_c = 2;
    }
    else {
      local_c = 4;
    }
    if ((local_c & 2) != 0) break;
    g0 = g0 + 1;
    i960_ld8(&local_58,local_10 + 0x8e60c);
    local_1c = (uint)local_58;
    local_18 = (local_1c & 0x3ffffff8) * 4;
    local_14 = (local_1c - (local_58 & 0xfffffff8)) * 4;
    local_10 = local_14 + (local_1c & 0x3ffffff8) * 0xc;
    local_34 = local_20 + local_10;
    local_30 = 3;
    do {
      local_2c = 2;
      uVar1 = local_34;
      do {
        local_34 = uVar1;
        i960_ld16(&local_54,local_34);
        local_10 = local_40 + local_54;
        local_56 = (undefined2)local_10;
        i960_st16(g9,(uint)&local_56);
        g9 = g9 + 2;
        if (local_2c < 2) {
          if (local_2c == 1) {
            local_c = 2;
          }
          else {
            local_c = 1;
          }
        }
        else {
          local_c = 4;
        }
        local_2c = local_2c - 1;
        uVar1 = local_34 + 2;
      } while ((local_c & 4) != 0);
      local_34 = local_34 + 0x1e;
      g9 = local_24 + g9;
      g9 = g9 + -4;
      if (local_30 < 2) {
        if (local_30 == 1) {
          local_c = 2;
        }
        else {
          local_c = 1;
        }
      }
      else {
        local_c = 4;
      }
      local_30 = local_30 - 1;
    } while ((local_c & 4) != 0);
    g9 = g9 - local_24;
    g9 = g9 - local_24;
    g9 = g9 - local_24;
    g9 = g9 + 4;
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

