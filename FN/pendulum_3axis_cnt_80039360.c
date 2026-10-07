/* GameCube native 80039360 = i960 pendulum_3axis_cnt (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_pendulum_3axis_cnt(int param_1)

{
  int unaff_r2;
  int iVar1;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_30;
  float fStack_2c;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  iVar1 = i960_cpu();
  local_5c = 10430.379;
  i960_ld32(&local_6c,g3 + 0x48);
  local_6c = (float)((int)local_6c + 1);
  i960_st32(g3 + 0x48,(uint)&local_6c);
  local_30 = 0x43300000;
  fStack_2c = local_6c;
  local_3c = 0x2f005e5e;
  local_6c = (float)((double)CONCAT44(0x43300000,local_6c) - *(double *)(unaff_r2 + -0x79d8));
  local_68 = local_5c * local_6c;
  cop_write(0x2f005e5e);
  cop_write((uint)local_68);
  cop_write(g4);
  cop_write(g5);
  cop_write(g6);
  local_68 = (float)cop_read();
  local_64 = (float)cop_read();
  local_60 = (float)cop_read();
  i960_ldt(&local_58,g3 + 0xc);
  i960_ldt(&local_48,g3 + 0x18);
  local_68 = (float)(int)local_68;
  local_28 = (longlong)(int)local_68;
  local_3c = 0x12802525;
  cop_write(0x12802525);
  cop_write((uint)local_68);
  cop_write((uint)local_58);
  local_58 = (float)cop_read();
  local_48 = local_48 / g4;
  local_3c = 0x12002424;
  cop_write(0x12002424);
  cop_write((uint)local_68);
  cop_write((uint)local_48);
  local_48 = (float)cop_read();
  local_64 = (float)(int)local_64;
  local_20 = (longlong)(int)local_64;
  local_3c = 0x12802525;
  cop_write(0x12802525);
  cop_write((uint)local_64);
  cop_write((uint)local_54);
  local_54 = (float)cop_read();
  local_44 = local_44 / g5;
  local_3c = 0x12002424;
  cop_write(0x12002424);
  cop_write((uint)local_64);
  cop_write((uint)local_44);
  local_44 = (float)cop_read();
  local_60 = (float)(int)local_60;
  local_18 = (longlong)(int)local_60;
  local_3c = 0x12802525;
  cop_write(0x12802525);
  cop_write((uint)local_60);
  cop_write((uint)local_50);
  local_50 = (float)cop_read();
  local_40 = local_40 / g6;
  local_3c = 0x12002424;
  cop_write(0x12002424);
  cop_write((uint)local_60);
  cop_write((uint)local_40);
  local_40 = (float)cop_read();
  local_3c = 0x2e005c5c;
  cop_write(0x2e005c5c);
  cop_write((uint)local_48);
  cop_write((uint)local_58);
  cop_write((uint)local_44);
  cop_write((uint)local_54);
  cop_write((uint)local_40);
  cop_write((uint)local_50);
  local_58 = (float)cop_read();
  local_54 = (float)cop_read();
  local_50 = (float)cop_read();
  i960_ldt(&local_68,g3);
  local_68 = g0 * local_68;
  local_64 = g1 * local_64;
  local_60 = g2 * local_60;
  i960_stt(g3,&local_68);
  g0 = local_68 * local_58;
  g1 = local_64 * local_54;
  g2 = local_60 * local_50;
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

