/* GameCube native 800534d8 = i960 send_ram_coli_data (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_send_ram_coli_data(int param_1)

{
  gc_set_coli_ball_init(0);
  gc_send_coli_ball_R(0);
  gc_send_ball_to_unit(0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

