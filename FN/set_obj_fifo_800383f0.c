/* GameCube native 800383f0 = i960 set_obj_fifo (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_set_obj_fifo(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort local_68;
  ushort local_66 [7];
  uint local_58;
  uint local_54 [4];
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [12];
  uint local_28;
  uint local_24;
  
  iVar1 = i960_cpu();
  cop_read4_to(local_54);
  cop_read4_to(auStack_44);
  cop_read4_to(auStack_34);
  if (g2 < 2) {
    if (g2 == 1) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
  }
  else {
    local_24 = 4;
  }
  if ((local_24 & 2) != 0) goto LAB_8003879c;
  uVar2 = ram_rd32(0x501018);
  g2 = uVar2;
  local_58 = ram_rd32(0x50101c);
  if (local_58 < g2) {
    local_24 = 4;
  }
  else if (local_58 == g2) {
    local_24 = 2;
  }
  else {
    local_24 = 1;
  }
  if ((local_24 & 1) != 0) goto LAB_8003879c;
  local_58 = 0x3f800000;
  g4 = local_54[0] & 0x7fffffff;
  if (g4 < 0x3f800001) {
    if (g4 == 0x3f800000) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
  }
  else {
    local_24 = 4;
  }
  if ((local_24 & 4) != 0) goto LAB_8003879c;
  local_58 = 0x3e4ccccd;
  g4 = local_28 & 0x7fffffff;
  if (g4 < 0x3e4cccce) {
    if (g4 == 0x3e4ccccd) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
  }
  else {
    local_24 = 4;
  }
  if ((local_24 & 1) != 0) goto LAB_8003879c;
  ram_wr32(0x50effc,g14);
  g14 = 0xb0b;
  i960_st32(g10 + 0xb0,iVar1 + 0x78);
  uVar2 = ram_rd32(0x50effc);
  g14 = uVar2;
  i960_stq(g10 + g12,local_54);
  i960_stq(g10 + g12,auStack_44);
  i960_stq(g10 + g12,auStack_34);
  i960_stq(g3,local_54);
  g3 = g3 + 0x10;
  i960_stq(g3,auStack_44);
  g3 = g3 + 0x10;
  i960_stq(g3,auStack_34);
  g3 = g3 + 0x10;
  i960_ld32(&local_28,g7 + 0x1a4);
  if ((local_28 & 0x4000000) == 0) {
LAB_800386ac:
    i960_ld32(&local_28,g7 + 0x70c);
    if ((local_28 & 4) != 0) {
      i960_ld16(&local_68,g7 + 0x1aa);
      local_28 = (uint)local_68;
      if (local_28 < 5) {
        if (local_28 == 4) {
          local_24 = 2;
        }
        else {
          local_24 = 1;
        }
      }
      else {
        local_24 = 4;
      }
      if (((local_24 & 4) == 0) && ((local_68 & 1) != 0)) {
        g2 = 0x802000;
        goto LAB_80038744;
      }
    }
    FUN_8002f898(g0,auStack_44);
  }
  else {
    i960_ld16(local_66,g7 + 0x1aa);
    local_28 = (uint)local_66[0];
    if (local_28 < 5) {
      if (local_28 == 4) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    if ((local_24 & 4) != 0) goto LAB_800386ac;
    g2 = 0x800000;
LAB_80038744:
    FUN_8002f898(g0,auStack_44);
  }
  ram_wr32(0x50effc,g14);
  g14 = 0x101;
  i960_st32(g10 + 0x10,iVar1 + 0x78);
  uVar2 = ram_rd32(0x50effc);
  g14 = uVar2;
  i960_stq(g10 + g12,auStack_44);
LAB_8003879c:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

