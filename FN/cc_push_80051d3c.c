/* GameCube native 80051d3c = i960 cc_push (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_cc_push(void)

{
  int iVar1;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15 [17];
  
  iVar1 = i960_cpu();
  i960_ld8(local_15,g6 + 1);
  r3 = (uint)local_15[0];
  i960_ld8(&local_16,g6 + 2);
  r15 = (uint)local_16;
  r15 = r15 << 8;
  r3 = r15 + r3;
  i960_ld8(&local_17,g6 + 3);
  r15 = (uint)local_17;
  r15 = r15 << 0x10;
  r3 = r15 + r3;
  i960_ld8(&local_18,g6 + 4);
  r15 = (uint)local_18;
  r15 = r15 << 0x18;
  r3 = r15 + r3;
  i960_st32(g4 + 0x114,iVar1 + 0xc);
  g6 = g6 + 5;
  return 0x60;
}

