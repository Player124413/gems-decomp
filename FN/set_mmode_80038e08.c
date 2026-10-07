/* GameCube native 80038e08 = i960 set_mmode (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_set_mmode(int param_1)

{
  int iVar1;
  
  iVar1 = i960_cpu();
  g14 = 0x707;
  i960_st32(g10 + 0x70,iVar1 + 0x78);
  i960_st32(g10 + g12,iVar1 + 0x40);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

