/* GameCube native 8003fb20 = i960 get_end_value (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_get_end_value(int param_1)

{
  int iVar1;
  byte local_68;
  byte local_67;
  undefined2 local_66 [7];
  undefined4 local_58;
  int local_54 [2];
  uint local_4c;
  uint local_38;
  uint local_34;
  float local_30;
  undefined1 auStack_2c [4];
  uint local_28;
  uint local_24;
  longlong local_20;
  
  iVar1 = i960_cpu();
  i960_ld32(local_54,g7 + 0xbd8);
  g4 = local_54[0] + 0x78c;
  i960_ld32((void *)(iVar1 + 0x4c),local_54[0] + 0x784);
  i960_ld32((void *)(iVar1 + 0x48),local_54[0] + 0x780);
  g1 = 0x3c;
  do {
    i960_ld8(&local_67,g4);
    local_4c = (uint)local_67;
    if (local_4c < 5) {
      if (local_4c == 4) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    if ((local_24 & 2) == 0) {
      if ((local_24 & 1) == 0) {
        i960_ld8(&local_68,g3);
        local_38 = (uint)local_68;
        g3 = g3 + 1;
        if (local_4c < 6) {
          if (local_4c == 5) {
            local_24 = 2;
          }
          else {
            local_24 = 1;
          }
        }
        else {
          local_24 = 4;
        }
        if ((local_24 & 2) == 0) {
          local_54[0] = local_38 * 0xc;
          g2 = local_54[0] + g2;
          i960_ld32(auStack_2c,g2 - 0xc);
          i960_st32(g5,(uint)auStack_2c);
        }
        else {
          local_54[0] = local_38 * 4;
          g2 = local_54[0] + g2;
          i960_ld32(auStack_2c,g2 - 4);
          i960_st32(g5,(uint)auStack_2c);
        }
      }
      else {
        if (local_4c < 4) {
          if (local_4c == 3) {
            local_24 = 2;
          }
          else {
            local_24 = 1;
          }
        }
        else {
          local_24 = 4;
        }
        if ((local_24 & 2) == 0) {
          g2 = g2 + 4;
        }
        else {
          local_58 = 0;
          i960_st32(g5,(uint)&local_58);
        }
      }
    }
    else {
      i960_ld32(&local_58,g2);
      i960_st32(g5,(uint)&local_58);
      g2 = g2 + 4;
    }
    g4 = g4 + 1;
    g5 = g5 + 4;
    if (g1 < 2) {
      if (g1 == 1) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    g1 = g1 + -1;
  } while ((local_24 & 4) != 0);
  local_28 = 0xf0;
  g5 = g5 + -0xf0;
  local_34 = 0x24;
  do {
    i960_ld32(&local_30,g5);
    local_30 = (float)(int)local_30;
    local_20 = (longlong)(int)local_30;
    local_66[0] = SUB42(local_30,0);
    i960_st16(g5,(uint)local_66);
    g5 = g5 + 4;
    if (local_34 < 2) {
      if (local_34 == 1) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    local_34 = local_34 - 1;
  } while ((local_24 & 4) != 0);
  local_28 = 0x90;
  g5 = g5 + -0x90;
  i960_ld32(&local_28,g7);
  if ((local_28 & 0x40) != 0) {
    gc_set_mirror(0);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

