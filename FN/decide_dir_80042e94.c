/* GameCube native 80042e94 = i960 decide_dir (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80043174) */

undefined4 gc_decide_dir(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  byte local_68;
  byte local_67 [15];
  float local_58;
  float local_54;
  uint local_50;
  float local_4c;
  uint local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  
  iVar1 = i960_cpu();
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  uVar2 = ram_rd32(0x500808);
  g8 = uVar2;
  local_34 = 0.4;
  i960_ld32(&local_58,g7 + 0x1a4);
  i960_ld32(&local_54,g8 + 0x1a4);
  local_50 = (uint)local_58 | (uint)local_54;
  if (((local_50 & 0x20000000) == 0) && ((local_50 & 0x40000) == 0)) {
    i960_ld32(&local_4c,g7 + 0x804);
    i960_ld32(&local_48,g8 + 0x804);
    local_28 = (float)((uint)local_4c | local_48);
    if (((uint)local_28 & 0x100) == 0) {
LAB_80043004:
      if (((uint)local_58 & 0x4000) != 0) {
        local_34 = 0.85;
      }
    }
    else {
      i960_ld8(local_67,g7 + 0x821);
      local_44 = (float)(uint)local_67[0];
      i960_ld8(&local_68,g8 + 0x821);
      fVar3 = (float)(uint)local_68;
      local_40 = fVar3;
      if (((uint)local_4c & 0x100) == 0) {
        if ((local_48 & 0x100) == 0) goto LAB_80043004;
        local_40 = local_44;
        local_44 = fVar3;
        local_28 = fVar3;
      }
      if ((uint)local_44 < 6) {
        if (local_44 == 7.00649e-45) {
          local_24 = 2;
        }
        else {
          local_24 = 1;
        }
      }
      else {
        local_24 = 4;
      }
      if ((local_24 & 5) != 0) goto LAB_80043004;
      local_34 = 0.3;
    }
    i960_ld32(&local_30,g7 + 0x5f4);
    i960_ld32(&local_2c,g7 + 0x7d4);
    if (local_2c <= local_30) {
      if (local_30 == local_2c) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    if ((local_24 & 4) == 0) {
      local_34 = 0.0;
    }
    i960_st32(g13 + 0x270,(uint)&local_34);
    i960_ld32(&local_58,g13 + 0x168);
    if (local_58 <= local_34) {
      if (local_34 == local_58) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    if ((local_24 & 1) != 0) goto LAB_8004320c;
  }
  i960_ldt(&local_54,g7 + 500);
  i960_ldt(&local_44,g8 + 500);
  local_34 = local_44 - local_54;
  local_30 = 0.0;
  local_2c = local_3c - local_4c;
  local_28 = ABS((float)((uint)local_34 | (uint)local_2c));
  if (local_28 == 0.0) {
    local_24 = 2;
  }
  else {
    local_24 = 4;
  }
  if ((local_24 & 5) == 0) {
    local_34 = 0.0;
    local_30 = 0.0;
    local_2c = 0.0;
  }
  else {
    local_28 = 1.656794e-24;
    cop_write(0x18003030);
    cop_write((uint)local_34);
    cop_write((uint)local_30);
    cop_write((uint)local_2c);
    local_34 = (float)cop_read();
    local_30 = (float)cop_read();
    local_2c = (float)cop_read();
  }
  i960_st32(g13 + 0xd4,(uint)&local_34);
  i960_st32(g13 + 0xd8,(uint)&local_30);
  i960_st32(g13 + 0xdc,(uint)&local_2c);
LAB_8004320c:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

