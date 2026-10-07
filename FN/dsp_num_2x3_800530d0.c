/* GameCube native 800530d0 = i960 dsp_num_2x3 (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8005317c) */

undefined4 gc_dsp_num_2x3(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 local_58;
  ushort local_56;
  short local_54;
  ushort local_52 [7];
  uint local_44;
  undefined4 local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  
  iVar2 = i960_cpu();
  local_24 = 0xd;
  local_40 = 0x6480300;
  i960_ld32(&local_24,0x6480334);
  i960_ld16(local_52,local_24);
  local_44 = (uint)local_52[0];
  i960_ld16(&local_54,local_24 + 2);
  local_24 = local_24 + 0xc;
  local_28 = 0x80;
  if (local_54 == 0) {
    local_10 = 2;
  }
  else {
    local_10 = 4;
  }
  local_20 = g0 + 0x28;
  local_34 = 3;
  local_1c = local_20 * 4 & 0xffffffe0;
  local_18 = (local_20 - (local_20 & 0xfffffff8)) * 4;
  local_14 = local_18 + local_1c * 3;
  local_38 = local_24 + local_14;
  do {
    local_30 = 2;
    uVar1 = local_38;
    do {
      local_38 = uVar1;
      i960_ld16(&local_56,local_38);
      local_14 = local_44 + local_56;
      local_58 = (undefined2)local_14;
      i960_st16(g9,(uint)&local_58);
      g9 = g9 + 2;
      if (local_30 < 2) {
        if (local_30 == 1) {
          local_10 = 2;
        }
        else {
          local_10 = 1;
        }
      }
      else {
        local_10 = 4;
      }
      local_30 = local_30 - 1;
      uVar1 = local_38 + 2;
    } while ((local_10 & 4) != 0);
    local_38 = local_38 + 0x1e;
    g9 = local_28 + g9;
    g9 = g9 + -4;
    if (local_34 < 2) {
      if (local_34 == 1) {
        local_10 = 2;
      }
      else {
        local_10 = 1;
      }
    }
    else {
      local_10 = 4;
    }
    local_34 = local_34 - 1;
  } while ((local_10 & 4) != 0);
  g9 = g9 - local_28;
  g9 = g9 - local_28;
  g9 = g9 - local_28;
  g9 = g9 + 4;
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

