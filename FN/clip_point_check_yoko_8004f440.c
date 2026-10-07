/* GameCube native 8004f440 = i960 clip_point_check_yoko (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_clip_point_check_yoko(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 local_68 [16];
  uint local_58;
  float local_54;
  float local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  undefined4 local_28;
  uint local_24;
  
  iVar2 = i960_cpu();
  i960_ldl(&local_44,0x501084);
  local_58 = 0x3f2aacda;
  local_3c = 0x50e000;
  local_44 = local_44 * 0.6667;
  local_40 = local_40 * 0.6667;
  i960_ld32((void *)(iVar2 + 0x54),g1);
  g1 = g1 + 4;
  local_4c = 0;
  do {
    i960_ldl(&local_54,g1);
    g1 = g1 + 8;
    local_28 = 0x14802929;
    cop_write(0x14802929);
    cop_write((uint)local_54);
    cop_write(local_4c);
    cop_write((uint)local_50);
    local_54 = (float)cop_read();
    local_50 = (float)cop_read();
    local_48 = (float)cop_read();
    local_28 = 0x3f800000;
    local_54 = (local_44 * local_54) / local_48;
    local_58 = 0;
    local_50 = (local_40 * local_50) / local_48;
    if (1.0 <= local_48) {
      if (local_48 == 1.0) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    if ((local_24 & 1) == 0) {
      local_58 = 0x90;
    }
    else {
      if (-248.0 <= local_54) {
        if (local_54 == -248.0) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        local_58 = 0x81;
      }
      local_28 = 0x43780000;
      if (248.0 <= local_54) {
        if (local_54 == 248.0) {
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
        local_58 = local_58 | 0x82;
      }
    }
    local_68[0] = (undefined1)local_58;
    i960_st8(local_3c,(uint)local_68);
    local_3c = local_3c + 1;
    if (g5 < 2) {
      if (g5 == 1) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    g5 = g5 + -1;
  } while ((local_24 & 4) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

