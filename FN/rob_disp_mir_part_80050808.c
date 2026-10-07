/* GameCube native 80050808 = i960 rob_disp_mir_part (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_rob_disp_mir_part(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = i960_cpu();
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  i960_ld32((void *)(param_1 + 0x10),g7 + 0x2a3c);
  *(uint *)(param_1 + 0x40) = -(*(uint *)(param_1 + 0x10) >> 5 & 1) & 2;
  if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
    *(uint *)(param_1 + 0x40) = -(*(uint *)(param_1 + 0x10) >> 8 & 1) & 2;
    if ((*(uint *)(param_1 + 0x40) & 7) == 0) {
      return 0;
    }
    i960_ldt((void *)(param_1 + 0x20),g7 + 0x254);
  }
  else {
    i960_ldt((void *)(param_1 + 0x20),g7 + 0x230);
  }
  i960_ldt((void *)(param_1 + 0x10),g7 + 0x20c);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x3c) = 0x13802727;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x20));
  cop_write(*(uint *)(param_1 + 0x28));
  uVar2 = cop_read();
  *(uint *)(param_1 + 0x1c) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = 0x16802d2d;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x20));
  cop_write(*(uint *)(param_1 + 0x28));
  uVar2 = cop_read();
  *(uint *)(param_1 + 0x28) = uVar2;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x3c) = 0x13802727;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x28));
  cop_write(*(uint *)(param_1 + 0x24));
  uVar2 = cop_read();
  *(uint *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = 0x16802d2d;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x24));
  cop_write(*(uint *)(param_1 + 0x28));
  uVar2 = cop_read();
  *(uint *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = 0x3ee66666;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) / *(float *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x28) ^ 0x80000000;
  *(undefined4 *)(param_1 + 0x3c) = 0x800101;
  cop_write(*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0x2000404;
  cop_write(*(uint *)(param_1 + 0x3c));
  *(int *)(param_1 + 0x3c) = g7 + 0x2a40;
  i960_ld32((void *)(param_1 + 0x38),*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 4);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 8);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0xc);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x10);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x14);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x18);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x1c);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x20);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x24);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x28);
  cop_write(*(uint *)(param_1 + 0x38));
  i960_ld32((void *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) + 0x2c);
  cop_write(*(uint *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x3c) = 0x3800707;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x28));
  cop_write(*(uint *)(param_1 + 0x2c));
  cop_write(*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x3c) = 0x3000606;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x10));
  cop_write(*(uint *)(param_1 + 0x14));
  cop_write(*(uint *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x3c) = 0x4800909;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x3c) = 0x5000a0a;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x3c) = 0x3800707;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x24));
  cop_write(*(uint *)(param_1 + 0x28));
  cop_write(*(uint *)(param_1 + 0x28));
  g1 = 0;
  g0 = 0x4a5;
  gc_set_obj();
  *(undefined4 *)(param_1 + 0x3c) = 0x1000202;
  cop_write(*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x18) = uVar7;
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  return 0;
}

