/* GameCube native 80038ff8 = i960 set_coli_ball_data (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x800390ec) */

undefined4 gc_set_coli_ball_data(int param_1)

{
  int iVar1;
  byte local_58;
  byte local_57 [15];
  int local_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [4];
  int local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_48,g7 + 0x1d0c);
  i960_ld32(&local_28,g7 + 0x1d00);
  i960_ld32(&local_34,g7 + 0x1d14);
  local_34 = local_34 + g0 * 8;
  i960_ld32(&local_30,g7 + 0x1d20);
  i960_ld8(local_57,local_30 + g0);
  local_30 = (uint)local_57[0];
  local_24 = 0;
  local_1c = ram_rd32(0x500828);
  i960_ld32(&local_1c,local_1c);
  do {
    if (local_30 == 0) {
      local_14 = 2;
    }
    else {
      local_14 = 4;
    }
    if ((local_14 & 2) != 0) break;
    i960_ld8(&local_58,local_34 + local_24);
    local_2c = (uint)local_58;
    i960_ldq(auStack_44,local_48 + local_2c * 4);
    i960_ld32(auStack_38,local_28 + local_2c * 4);
    local_18 = 0x1c803939;
    local_20 = local_2c >> 2;
    cop_write(0x1c803939);
    cop_write3_from(auStack_44);
    local_18 = local_20 * 3;
    cop_write(local_18);
    if ((local_1c & 0x80000000) == 0) {
      local_18 = 0x14802929;
      cop_write(0x14802929);
      cop_write3_from(auStack_44);
      cop_read3_to(auStack_44);
    }
    local_24 = local_24 + 1;
    if (local_24 < local_30) {
      local_14 = 4;
    }
    else if (local_24 == local_30) {
      local_14 = 2;
    }
    else {
      local_14 = 1;
    }
  } while ((local_14 & 5) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

