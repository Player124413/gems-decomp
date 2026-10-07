/* GameCube native 8003f6e8 = i960 unit_smooth_cancel_front (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_unit_smooth_cancel_front(int param_1)

{
  int iVar1;
  uint local_34 [3];
  uint local_28 [7];
  
  iVar1 = i960_cpu();
  i960_ld32(local_34,g7 + 0xc5c);
  if ((local_34[0] & 0x1000) == 0) {
    i960_ld32(local_34,g7 + 0x860);
    if ((local_34[0] & 0x1000) == 0) {
      if (param_1 == 0) {
        return 0;
      }
      i960_ret();
      return 0;
    }
  }
  else {
    i960_ld32(local_28,g7 + 0x860);
    if ((local_28[0] & 0x1000) != 0) {
      if (param_1 == 0) {
        return 0;
      }
      i960_ret();
      return 0;
    }
  }
  gc_unit_smooth_cancel_rear(param_1,0x50e0f0,0x50e000,local_34[0]);
  return 0;
}

