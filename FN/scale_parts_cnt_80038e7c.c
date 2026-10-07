/* GameCube native 80038e7c = i960 scale_parts_cnt (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_scale_parts_cnt(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float local_38;
  float local_34;
  float local_30;
  int local_2c [4];
  int local_1c;
  uint local_18;
  
  iVar1 = i960_cpu();
  iVar3 = g7 + 0x20f0;
  local_1c = g3 * 0x1c;
  i960_ld32(local_2c,iVar3 + local_1c);
  if (local_2c[0] < 1) {
    if (local_2c[0] == 0) {
      local_18 = 2;
    }
    else {
      local_18 = 1;
    }
  }
  else {
    local_18 = 4;
  }
  g0 = 0;
  g1 = 0;
  g2 = 0;
  if ((local_18 & 3) == 0) {
    i960_ldt((void *)(iVar1 + 0x40),iVar3 + local_1c + 4);
    uVar2 = ram_rd32(0x508000);
    if (((uVar2 & 4) == 0) || ((uVar2 & 0x20) == 0)) {
      local_2c[0] = local_2c[0] + -1;
      i960_st32(iVar3 + local_1c,(uint)local_2c);
      i960_ldt(&local_38,iVar3 + local_1c + 0x10);
      g0 = local_38 + g0;
      g1 = local_34 + g1;
      g2 = local_30 + g2;
      i960_stt(iVar3 + local_1c + 4,(void *)(iVar1 + 0x40));
    }
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

