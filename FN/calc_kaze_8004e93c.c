/* GameCube native 8004e93c = i960 calc_kaze (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004ea5c) */
/* WARNING: Removing unreachable block (ram,0x8004eb68) */

undefined4 gc_calc_kaze(int param_1)

{
  int iVar1;
  byte local_68;
  byte local_67;
  byte local_66 [2];
  ushort local_64 [8];
  float local_54;
  uint local_50;
  float local_4c;
  uint local_48;
  float local_3c;
  uint local_38 [4];
  uint local_28;
  uint local_24;
  uint local_20;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_24,g13);
  if (((local_24 & 0x10) != 0) ||
     (i960_ld32(&local_24,g13), (local_24 & 0x40) != 0)) goto LAB_8004ef84;
  local_24 = 0xf000;
  i960_st32(g13 + 0x134,(uint)&local_24);
  i960_ld32(&local_24,g13);
  local_24 = local_24 | 0x400;
  i960_st32(g13,(uint)&local_24);
  local_24 = ram_rd8(0x500064);
  local_24 = local_24 & 0xff;
  local_28 = 8;
  if (local_24 < 9) {
    if (local_24 == 8) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 2) != 0) {
    local_24 = 0x7000;
    i960_st32(g13 + 0x134,(uint)&local_24);
    i960_ld32(&local_24,g13);
    local_24 = local_24 | 0x400;
    i960_st32(g13,(uint)&local_24);
    goto LAB_8004ed7c;
  }
  local_28 = 0;
  if (local_24 == 0) {
    local_20 = 2;
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 2) == 0) {
    local_28 = 0xd;
    if (local_24 < 0xe) {
      if (local_24 == 0xd) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
    }
    else {
      local_20 = 4;
    }
    if ((local_20 & 2) != 0) goto LAB_8004ebc0;
    local_28 = 6;
    if (local_24 < 7) {
      if (local_24 == 6) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
    }
    else {
      local_20 = 4;
    }
    if ((local_20 & 2) != 0) goto LAB_8004ebc0;
    local_28 = 2;
    if (local_24 < 3) {
      if (local_24 == 2) {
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
      local_28 = 0;
      if (local_24 == 0) {
        local_20 = 2;
      }
      else {
        local_20 = 4;
      }
      if ((local_20 & 2) == 0) {
        local_24 = ram_rd8(0x500031);
        local_24 = local_24 & 0xff;
        local_28 = 0xc000;
        if ((1 << local_24 & 0xc000U) != 0) {
          local_24 = ram_rd8(0x500065);
          local_24 = local_24 & 0xff;
          i960_ld8(local_66,g7 + 4);
          local_28 = (uint)local_66[0];
          if (local_24 < local_28) {
            local_20 = 4;
          }
          else if (local_24 == local_28) {
            local_20 = 2;
          }
          else {
            local_20 = 1;
          }
          if ((local_20 & 5) == 0) {
            i960_ld8(&local_67,g7 + 0x1b1);
            local_28 = (uint)local_67;
            if (local_28 < 2) {
              if (local_28 == 1) {
                local_20 = 2;
              }
              else {
                local_20 = 1;
              }
            }
            else {
              local_20 = 4;
            }
            if ((local_20 & 2) == 0) goto LAB_8004ed7c;
          }
        }
LAB_8004ef84:
        i960_ld32(&local_24,g13);
        local_24 = local_24 & 0xfffffdff;
        i960_st32(g13,(uint)&local_24);
        local_24 = 0;
        i960_st32(g13 + 0x130,(uint)&local_24);
        local_50 = 0;
        local_4c = 0.0;
        local_48 = 0;
        i960_stt(g13 + 0x138,&local_50);
        goto LAB_8004efe0;
      }
      local_24 = 0x8000;
      i960_st32(g13 + 0x134,(uint)&local_24);
      i960_ld32(&local_24,g13);
      local_24 = local_24 & 0xfffffbff;
      i960_st32(g13,(uint)&local_24);
    }
    else {
      local_24 = 0xc000;
      i960_st32(g13 + 0x134,(uint)&local_24);
      i960_ld32(&local_24,g13);
      local_24 = local_24 & 0xfffffbff;
      i960_st32(g13,(uint)&local_24);
    }
  }
  else {
LAB_8004ebc0:
    local_24 = 0xf000;
    i960_st32(g13 + 0x134,(uint)&local_24);
    i960_ld32(&local_24,g13);
    local_24 = local_24 | 0x400;
    i960_st32(g13,(uint)&local_24);
  }
LAB_8004ed7c:
  i960_ld32(&local_24,g13);
  local_24 = local_24 | 0x200;
  i960_st32(g13,(uint)&local_24);
  i960_ld8(&local_68,g7 + 0x1b0);
  local_54 = (float)(uint)local_68;
  i960_ld32(&local_54,(int)local_54 * 4 + 0x68914);
  i960_ld32(&local_24,g13);
  if ((local_24 & 0x400) == 0) {
    local_54 = (float)((int)local_54 + 8);
  }
  i960_ld16(local_64,(uint)local_54);
  g0 = (uint)local_64[0];
  i960_ld32((void *)(iVar1 + 0x48),(int)local_54 + 4);
  i960_ld32(local_38,g13 + 0x130);
  local_38[0] = g0 + local_38[0];
  i960_st32(g13 + 0x130,(uint)local_38);
  local_24 = 0x10802121;
  cop_write(0x10802121);
  cop_write(local_38[0]);
  local_54 = (float)cop_read();
  local_50 = 0x40000000;
  local_54 = local_54 + 2.0;
  local_3c = g2 * local_54;
  local_54 = (float)ram_rd32(0x50a000);
  local_3c = local_3c * local_54;
  i960_ld32(&local_54,g13 + 0x134);
  local_24 = 0x12802525;
  cop_write(0x12802525);
  cop_write((uint)local_54);
  cop_write((uint)local_3c);
  local_50 = cop_read();
  local_24 = 0x12002424;
  cop_write(0x12002424);
  cop_write((uint)local_54);
  cop_write((uint)local_3c);
  local_48 = cop_read();
  local_4c = (float)ram_rd32(0x50a000);
  if (local_4c <= local_3c) {
    if (local_3c == local_4c) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 1) == 0) {
    local_4c = local_3c;
  }
  i960_stt(g13 + 0x138,&local_50);
LAB_8004efe0:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

