/* GameCube native 80050c3c = i960 cage_disp (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_cage_disp(int param_1)

{
  uint uVar1;
  
  i960_cpu();
  uVar1 = ram_rd32(0x500498);
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = ram_rd32(0x500498);
    if ((uVar1 & 2) != 0) goto LAB_80050cac;
  }
  gc_cage_display(0);
  uVar1 = ram_rd32(0x508000);
  if ((uVar1 & 0x20) == 0) {
    gc_cage_time_manager(0);
  }
LAB_80050cac:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

