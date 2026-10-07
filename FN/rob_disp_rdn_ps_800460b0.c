/* GameCube native 800460b0 = i960 rob_disp_rdn_ps (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_rob_disp_rdn_ps(int param_1)

{
  int iVar1;
  short local_18 [8];
  
  iVar1 = i960_cpu();
  g0 = 3;
  gc_set_mmode(0);
  gc_kosi_nobi_put(0);
  g0 = 1;
  gc_set_mmode(0);
  i960_ld32((void *)(iVar1 + 0x3c),g7);
  if ((r15 & 0x1000000) != 0) {
    r15 = 0x800101;
    cop_write(r15);
    r15 = 0x3000606;
    cop_write(r15);
    i960_ld32((void *)(iVar1 + 0x3c),g7 + 500);
    cop_write(r15);
    r15 = 0x3dcccccd;
    cop_write(r15);
    i960_ld32((void *)(iVar1 + 0x3c),g7 + 0x1fc);
    cop_write(r15);
    r15 = 0x4800909;
    cop_write(r15);
    i960_ld16(local_18,g7 + 0x616);
    r15 = (int)local_18[0];
    cop_write(r15);
    r15 = 0x3800707;
    cop_write(r15);
    r15 = 0x3f800000;
    cop_write(r15);
    r15 = 0x3f800000;
    cop_write(r15);
    r15 = 0x40400000;
    cop_write(r15);
    r3 = 0x4000;
    r15 = 0x4000808;
    cop_write(r15);
    cop_write(r3);
    g1 = 0;
    g0 = 6;
    gc_set_obj();
    r15 = 0x1000202;
    cop_write(r15);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

