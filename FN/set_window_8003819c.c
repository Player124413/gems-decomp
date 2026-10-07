/* GameCube native 8003819c = i960 set_window (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_set_window(int param_1)

{
  int iVar1;
  uint uVar2;
  short local_58;
  short local_56 [7];
  int local_48;
  int local_44 [2];
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_14;
  
  iVar1 = i960_cpu();
  ram_wr32(0x50effc,g14);
  g14 = 0x303;
  i960_st32(g10 + 0x30,iVar1 + 0x78);
  uVar2 = ram_rd32(0x50effc);
  g14 = uVar2;
  local_38 = ram_rd32(0x5013f0);
  local_3c = 0x17f;
  local_34 = 6;
  do {
    i960_ld16(local_56,g0);
    local_48 = local_3c - local_56[0];
    i960_ld16(&local_58,g0 + 2);
    local_44[0] = local_38 + local_48 + local_58 * 0x10000;
    i960_st32(g10 + g12,(uint)local_44);
    g0 = g0 + 4;
    if (local_34 < 2) {
      if (local_34 == 1) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    local_34 = local_34 - 1;
  } while ((local_14 & 4) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

