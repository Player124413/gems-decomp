/* GameCube native 80038308 = i960 set_obj_thd (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_set_obj_thd(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_58 [56];
  int local_20;
  uint local_1c [4];
  
  iVar1 = i960_cpu();
  ram_wr32(0x50effc,g14);
  g14 = 0xb0b;
  i960_st32(g10 + 0xb0,iVar1 + 0x78);
  uVar2 = ram_rd32(0x50effc);
  g14 = uVar2;
  local_1c[0] = 0x1a003434;
  cop_write(0x1a003434);
  i960_ld32(local_1c,g10 + 0x2008);
  local_20 = local_1c[0] + 0x30;
  i960_st32(g10 + 0x1008,(uint)&local_20);
  cop_write(local_1c[0]);
  local_1c[0] = cop_read();
  FUN_8002fa28(g0,g2,auStack_58);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

