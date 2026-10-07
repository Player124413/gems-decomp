/* GameCube native 8004e49c = i960 os_set_osage_after (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004e684) */
/* WARNING: Removing unreachable block (ram,0x8004e7bc) */

undefined4 gc_os_set_osage_after(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  ushort local_64;
  ushort local_62;
  ushort local_60 [8];
  uint local_50;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  iVar1 = i960_cpu();
  i960_ld8(&local_65,g7 + 0x1b1);
  local_50 = (uint)local_65;
  if (local_50 < 5) {
    if (local_50 == 4) {
      local_1c = 2;
    }
    else {
      local_1c = 1;
    }
  }
  else {
    local_1c = 4;
  }
  if ((local_1c & 5) == 0) {
    local_28 = 0x169;
    i960_ld16(local_60,g7 + 0x1a8);
    local_24 = (uint)local_60[0];
    if (local_28 < local_24) {
      local_1c = 4;
    }
    else if (local_28 == local_24) {
      local_1c = 2;
    }
    else {
      local_1c = 1;
    }
    if ((local_1c & 2) == 0) {
      local_28 = 0x16a;
      i960_ld16(&local_62,g7 + 0x1a8);
      local_24 = (uint)local_62;
      if (local_28 < local_24) {
        local_1c = 4;
      }
      else if (local_28 == local_24) {
        local_1c = 2;
      }
      else {
        local_1c = 1;
      }
      if ((local_1c & 2) == 0) {
        i960_ld8(&local_66,g7 + 0x84c);
        local_24 = (uint)local_66;
        if (local_24 < 4) {
          if (local_24 == 3) {
            local_1c = 2;
          }
          else {
            local_1c = 1;
          }
        }
        else {
          local_1c = 4;
        }
        if ((local_1c & 5) != 0) goto LAB_8004e744;
      }
    }
    uVar2 = ram_rd32(0x50e400);
    g3 = uVar2;
    i960_ld32((void *)(iVar1 + 0x48),g13);
    g0 = 0;
    g2 = (-(g2 >> 5 & 1) & 2) >> 1;
    if (g0 == 0) {
      local_1c = 2;
    }
    else {
      local_1c = 4;
    }
    i960_ld8(&local_67,g7 + 4);
    g1 = (uint)local_67;
    local_20 = local_1c >> 1 & 1;
    g2 = g2 | local_20;
    local_50 = g3;
    gc_set_obj_fifo(0);
    if (g3 < local_50) {
      local_1c = 4;
    }
    else if (g3 == local_50) {
      local_1c = 2;
    }
    else {
      local_1c = 1;
    }
    if ((local_1c & 2) == 0) {
      local_20 = 0;
      i960_st32(g3,(uint)&local_20);
      g3 = g3 + 4;
      ram_wr32(0x50e400,g3);
    }
  }
  else {
LAB_8004e744:
    uVar2 = ram_rd32(0x50e400);
    g3 = uVar2;
    i960_ld32((void *)(iVar1 + 0x48),g13);
    local_1c = -(g2 >> 5 & 1) & 2;
    i960_ld32((void *)(iVar1 + 0x40),g9 + 0x18);
    g2 = local_1c >> 1 & 1;
    if (g0 == 0) {
      local_1c = 2;
    }
    else {
      local_1c = 4;
    }
    i960_ld8(&local_68,g7 + 4);
    g1 = (uint)local_68;
    local_20 = local_1c >> 1 & 1;
    g2 = g2 | local_20;
    local_50 = g3;
    gc_set_obj_fifo(0);
    if (g3 < local_50) {
      local_1c = 4;
    }
    else if (g3 == local_50) {
      local_1c = 2;
    }
    else {
      local_1c = 1;
    }
    if ((local_1c & 2) == 0) {
      i960_ld32(&local_20,g9 + 0x1c);
      i960_st32(g3,(uint)&local_20);
      g3 = g3 + 4;
      ram_wr32(0x50e400,g3);
    }
  }
  i960_ld32(&local_20,g8);
  i960_st32(g13 + 0xf8,(uint)&local_20);
  i960_ld16(&local_64,g13 + 6);
  local_50 = (uint)local_64;
  if (local_50 < 3) {
    if (local_50 == 2) {
      local_1c = 2;
    }
    else {
      local_1c = 1;
    }
  }
  else {
    local_1c = 4;
  }
  if ((local_1c & 6) == 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    i960_stt(g8 + 0xc,&local_2c);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

