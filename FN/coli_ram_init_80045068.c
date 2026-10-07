/* GameCube native 80045068 = i960 coli_ram_init (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_coli_ram_init(int param_1)

{
  int iVar1;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62 [7];
  uint local_54;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = i960_cpu();
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  i960_stq(g13 + 0x170,&local_30);
  i960_stq(g13 + 0x180,&local_30);
  i960_stq(g13 + 400,&local_30);
  i960_stq(g13 + 0x1a0,&local_30);
  local_54 = ram_rd32(0x500804);
  local_62[0] = (undefined2)local_30;
  i960_st16(local_54 + 0x75c,(uint)local_62);
  local_64 = (undefined2)local_30;
  i960_st16(local_54 + 0x75e,(uint)&local_64);
  i960_stl(local_54 + 0xa68,&local_30);
  local_54 = ram_rd32(0x500808);
  local_66 = (undefined2)local_30;
  i960_st16(local_54 + 0x75c,(uint)&local_66);
  local_68 = (undefined2)local_30;
  i960_st16(local_54 + 0x75e,(uint)&local_68);
  i960_stl(local_54 + 0xa68,&local_30);
  i960_st32(g13 + 0x98,(uint)&local_30);
  i960_st32(g13 + 0x9c,(uint)&local_30);
  i960_st32(g13 + 0xa0,(uint)&local_30);
  i960_st32(g13 + 0xa4,(uint)&local_30);
  i960_st32(g13 + 0xa8,(uint)&local_30);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

