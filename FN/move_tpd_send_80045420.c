/* GameCube native 80045420 = i960 move_tpd_send (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004547c) */
/* WARNING: Removing unreachable block (ram,0x80045558) */

undefined4 gc_move_tpd_send(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r13;
  ushort local_a8 [8];
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint local_74;
  uint local_54 [5];
  uint local_40;
  int local_3c;
  uint local_38 [2];
  undefined4 local_30 [4];
  uint local_20;
  
  iVar1 = i960_cpu();
  local_40 = ram_rd32(0x5019b0);
  if (local_40 == 0) {
    local_20 = 2;
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 2) == 0) {
    ram_wr32(0x50effc,g14);
    g14 = 0x404;
    i960_st32(g10 + 0x40,iVar1 + 0x78);
    uVar2 = ram_rd32(0x50effc);
    g14 = uVar2;
    local_30[0] = 0x805000;
    i960_st32(g10 + g12,(uint)local_30);
    local_38[0] = ram_rd32(0x5019b4);
    i960_st32(g10 + g12,(uint)local_38);
    g1 = 0x5019bc;
    do {
      i960_ld32(&local_3c,g1 + 4);
      if (local_3c == 0) {
        local_20 = 2;
      }
      else {
        local_20 = 4;
      }
      if ((local_20 & 2) != 0) break;
      i960_ld16(local_a8,g1);
      local_54[0] = (uint)local_a8[0];
      (**(code **)(unaff_r13 + -0x7f78 + local_54[0] * 4))(0);
      g1 = g1 + 0x10;
      if (local_40 < 2) {
        if (local_40 == 1) {
          local_20 = 2;
        }
        else {
          local_20 = 1;
        }
      }
      else {
        local_20 = 4;
      }
      local_40 = local_40 - 1;
    } while ((local_20 & 4) != 0);
    ram_wr32(0x50effc,g14);
    g14 = 0x1010;
    i960_st32(g10 + 0x100,iVar1 + 0x78);
    uVar2 = ram_rd32(0x50effc);
    g14 = uVar2;
    i960_st32(g10 + g12,(uint)local_54);
    i960_cpu();
    local_98 = 0x5019bc;
    ram_wr32(0x5019b8,0x5019bc);
    local_74 = 0;
    ram_wr32(0x5019b0,0);
    ram_wr32(0x5019b4,local_74);
    local_94 = 0;
    local_90 = 0;
    i960_stl(local_98,&local_94);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

