/* GameCube native 80051e3c = i960 sec_cc_next (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_sec_cc_next(void)

{
  int iVar1;
  undefined4 uVar2;
  byte local_18 [20];
  
  iVar1 = i960_cpu();
  i960_ld8(local_18,g6);
  r3 = (uint)local_18[0];
  if (r3 < 0x93) {
    i960_ld32((void *)(iVar1 + 0x10),r3 * 4 + 0x3e230);
    uVar2 = 0x88;
  }
  else {
    FUN_8002d34c(0x7c3d0);
    uVar2 = 0;
  }
  return uVar2;
}

