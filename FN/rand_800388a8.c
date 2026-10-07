/* GameCube native 800388a8 = i960 rand (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_rand(int param_1)

{
  int iVar1;
  int local_24;
  int local_20;
  uint local_1c;
  
  iVar1 = i960_cpu();
  local_1c = ram_rd32(0x500098);
  local_20 = 0xf00000;
  i960_ld32(&local_24,0xf00000);
  local_24 = local_24 * 0x10;
  local_1c = local_24 + local_1c;
  i960_ld32(&local_24,local_20 + 4);
  local_24 = local_24 * 0x100;
  local_1c = local_24 + local_1c;
  i960_ld32(&local_24,local_20 + 8);
  local_24 = local_24 * 0x1000;
  local_1c = local_24 + local_1c;
  i960_ld32(&local_24,local_20 + 0xc);
  local_24 = local_24 * 0x10000;
  local_1c = local_24 + local_1c;
  ram_wr32(0x500098,local_1c);
  g0 = local_1c >> 4;
  local_1c = 0xffff;
  g0 = g0 & 0xffff;
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

