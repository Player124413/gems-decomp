/* GameCube native 80053528 = i960 send_init_ram_coli_data (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_send_init_ram_coli_data(int param_1)

{
  int iVar1;
  char local_18 [16];
  
  iVar1 = i960_cpu();
  i960_ld8(local_18,g7 + 4);
  if (local_18[0] == '\x01') {
    g6 = 0x1008;
  }
  else {
    g6 = 0xfe8;
  }
  gc_rob_coli_ball_table_all_init(0);
  gc_set_coli_ball_init(0);
  gc_send_coli_ball_R(0);
  gc_send_ball_to_unit(0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

