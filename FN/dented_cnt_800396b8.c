/* GameCube native 800396b8 = i960 dented_cnt (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_dented_cnt(int param_1)

{
  int unaff_r2;
  int iVar1;
  float *dst;
  uint local_3c [9];
  uint local_18;
  
  iVar1 = i960_cpu();
  dst = (float *)(iVar1 + 0x40);
  i960_ldt(dst,g3 + 0x24);
  local_3c[0] = ram_rd32(0x508000);
  if (((local_3c[0] & 4) == 0) || ((local_3c[0] & 0x20) == 0)) {
    i960_ld32(local_3c,g7 + 0x219c);
    if ((int)local_3c[0] < 1) {
      if (local_3c[0] == 0) {
        local_18 = 2;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = 4;
    }
    if ((local_18 & 4) == 0) {
      i960_ldt((void *)(iVar1 + 0x40),g3 + 0x30);
      if (*dst <= *(float *)(unaff_r2 + -0x79d0)) {
        if (*(float *)(unaff_r2 + -0x79d0) == *dst) {
          local_18 = 2;
        }
        else {
          local_18 = 1;
        }
      }
      else {
        local_18 = 4;
      }
      if ((local_18 & 3) == 0) {
        local_3c[1] = 0x3b23d70a;
        *dst = *dst - 0.0025;
        g1 = g0;
        g2 = g0;
        i960_stt(g3 + 0x30,(void *)(iVar1 + 0x40));
      }
      i960_ldt((void *)(iVar1 + 0x50),g3 + 0x3c);
      gc_pendulum_3axis_cnt(0);
      i960_stt(g3 + 0x24,(void *)(iVar1 + 0x40));
    }
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

