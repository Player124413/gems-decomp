/* GameCube native 80053c3c = i960 rob_coli_ball_table_all_init (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_rob_coli_ball_table_all_init(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_178;
  byte local_177;
  byte local_176;
  byte local_175 [37];
  uint local_150;
  int local_14c;
  uint local_138;
  uint local_134;
  uint local_10c;
  int local_108;
  undefined4 local_f4;
  uint local_f0;
  undefined1 auStack_dc [20];
  uint local_c8;
  int local_c4;
  uint local_ac;
  undefined1 auStack_98 [20];
  uint local_84;
  int local_7c;
  undefined4 local_6c;
  uint local_68;
  uint local_58;
  uint local_54 [3];
  uint local_48;
  uint local_44;
  undefined4 local_30;
  undefined4 local_28;
  uint local_24;
  
  iVar1 = i960_cpu();
  i960_ld8(local_175,g7 + 0x84c);
  local_44 = (uint)local_175[0];
  i960_ld32((void *)(iVar1 + 0x54),local_44 * 4 + 0xc9b30);
  if (local_44 < 4) {
    if (local_44 == 3) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
  }
  else {
    local_24 = 4;
  }
  if ((local_24 & 5) == 0) {
    local_30 = 0xd0;
    g5 = g5 + 0xd0;
  }
  i960_ld8(&local_176,g7 + 0x1b0);
  local_48 = (uint)local_176;
  i960_ld32((void *)(iVar1 + 0x54),g5 + local_48 * 4);
  i960_ld32(&local_58,g6 + 4);
  local_28 = 0x1e;
  i960_st32(local_58,(uint)&local_28);
  i960_ld32((void *)(iVar1 + 0x40),g6 + 8);
  i960_ld32((void *)(iVar1 + 0x44),g5);
  iVar2 = i960_cpu();
  local_7c = g1;
  local_84 = 0;
  do {
    i960_ldq(auStack_98,local_7c + local_84 * 0x10);
    i960_stq(g0 + local_84 * 0x10,auStack_98);
    local_6c = 0x20;
    local_84 = local_84 + 1;
    if (local_84 < 0x21) {
      if (local_84 == 0x20) {
        local_68 = 2;
      }
      else {
        local_68 = 1;
      }
    }
    else {
      local_68 = 4;
    }
  } while ((local_68 & 5) != 0);
  i960_ld32(&local_58,g5 + 0xc);
  i960_ld32(local_54,g6 + 0xc);
  i960_st32(local_54[0],(uint)&local_58);
  i960_ld32((void *)(iVar1 + 0x40),g6 + 0x10);
  i960_ld32((void *)(iVar1 + 0x44),g5 + 8);
  iVar2 = i960_cpu();
  local_c4 = g1;
  local_c8 = 0;
  do {
    i960_ldl(auStack_dc,local_c4 + local_c8 * 8);
    i960_stl(g0 + local_c8 * 8,auStack_dc);
    local_c8 = local_c8 + 1;
    if (local_c8 < 0x11) {
      if (local_c8 == 0x10) {
        local_ac = 2;
      }
      else {
        local_ac = 1;
      }
    }
    else {
      local_ac = 4;
    }
  } while ((local_ac & 5) != 0);
  i960_ld32((void *)(iVar1 + 0x40),g6 + 0x14);
  i960_ld32((void *)(iVar1 + 0x44),g5 + 4);
  iVar2 = i960_cpu();
  local_108 = g1;
  local_10c = 0;
  do {
    i960_ld32(&local_f4,local_108 + local_10c * 4);
    i960_st32(g0 + local_10c * 4,(uint)&local_f4);
    local_f4 = 0x20;
    local_10c = local_10c + 1;
    if (local_10c < 0x21) {
      if (local_10c == 0x20) {
        local_f0 = 2;
      }
      else {
        local_f0 = 1;
      }
    }
    else {
      local_f0 = 4;
    }
  } while ((local_f0 & 5) != 0);
  i960_ld32((void *)(iVar1 + 0x40),g6 + 0x18);
  i960_ld32((void *)(iVar1 + 0x44),g6 + 0x1c);
  i960_ld32((void *)(iVar1 + 0x44),g1);
  iVar1 = i960_cpu();
  local_14c = g1;
  local_150 = 0;
  do {
    i960_ld8(&local_177,local_14c + local_150);
    local_138 = (uint)local_177;
    local_178 = local_177;
    i960_st8(g0 + local_150,(uint)&local_178);
    local_150 = local_150 + 1;
    if (local_150 < 0x11) {
      if (local_150 == 0x10) {
        local_134 = 2;
      }
      else {
        local_134 = 1;
      }
    }
    else {
      local_134 = 4;
    }
  } while ((local_134 & 5) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

