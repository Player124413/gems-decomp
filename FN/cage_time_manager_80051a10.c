/* GameCube native 80051a10 = i960 cage_time_manager (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80051bd4) */
/* WARNING: Removing unreachable block (ram,0x80051a5c) */
/* WARNING: Removing unreachable block (ram,0x80051b18) */
/* WARNING: Removing unreachable block (ram,0x80051c90) */

undefined4 gc_cage_time_manager(int param_1)

{
  uint uVar1;
  
  i960_cpu();
  uVar1 = ram_rd16(0x50a1ee);
  if ((uVar1 & 0xffff) == 0) {
    uVar1 = ram_rd32(0x50a1e4);
    if ((uVar1 & 1) != 0) {
      ram_wr16(0x50a1ee,0x1f);
    }
  }
  else {
    ram_wr16(0x50a1ee,(uVar1 & 0xffff) - 1 & 0xffff);
  }
  uVar1 = ram_rd32(0x50a1e4);
  ram_wr32(0x50a1e4,uVar1 & 0xfffffffe);
  uVar1 = ram_rd16(0x50a1ea);
  if ((uVar1 & 0xffff) == 0) {
    uVar1 = ram_rd32(0x50a1e4);
    if ((uVar1 & 2) != 0) {
      ram_wr16(0x50a1ea,0x1f);
    }
  }
  else {
    ram_wr16(0x50a1ea,(uVar1 & 0xffff) - 1 & 0xffff);
  }
  uVar1 = ram_rd32(0x50a1e4);
  ram_wr32(0x50a1e4,uVar1 & 0xfffffffd);
  uVar1 = ram_rd16(0x50a1e8);
  if ((uVar1 & 0xffff) == 0) {
    uVar1 = ram_rd32(0x50a1e4);
    if ((uVar1 & 8) != 0) {
      ram_wr16(0x50a1e8,0x1f);
    }
  }
  else {
    ram_wr16(0x50a1e8,(uVar1 & 0xffff) - 1 & 0xffff);
  }
  uVar1 = ram_rd32(0x50a1e4);
  ram_wr32(0x50a1e4,uVar1 & 0xfffffff7);
  uVar1 = ram_rd16(0x50a1ec);
  if ((uVar1 & 0xffff) == 0) {
    uVar1 = ram_rd32(0x50a1e4);
    if ((uVar1 & 4) != 0) {
      ram_wr16(0x50a1ec,0x1f);
    }
  }
  else {
    ram_wr16(0x50a1ec,(uVar1 & 0xffff) - 1 & 0xffff);
  }
  uVar1 = ram_rd32(0x50a1e4);
  ram_wr32(0x50a1e4,uVar1 & 0xfffffffb);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

