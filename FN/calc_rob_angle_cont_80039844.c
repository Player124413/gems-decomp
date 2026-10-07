/* GameCube native 80039844 = i960 calc_rob_angle_cont (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8003a3e4) */

undefined4 gc_calc_rob_angle_cont(int param_1)

{
  int iVar1;
  byte local_a8;
  byte local_a7;
  byte local_a6;
  byte local_a5;
  byte local_a4;
  byte local_a3;
  byte local_a2;
  byte local_a1;
  byte local_a0;
  byte local_9f;
  ushort local_9e;
  ushort local_9c;
  short local_9a;
  short local_98;
  short local_96;
  short local_94;
  short local_92;
  short local_90;
  short local_8e;
  short local_8c;
  short local_8a;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  short local_6e;
  short local_6c;
  short local_6a;
  short local_68;
  short local_66;
  short local_64;
  short local_62;
  short local_60 [20];
  float local_38 [3];
  int local_2c;
  float local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  
  iVar1 = i960_cpu();
  local_20 = 0x31006262;
  cop_write(0x31006262);
  i960_ld32(&local_2c,g7 + 0x80);
  i960_ld32(&local_28,g7 + 0x84);
  i960_ld32(&local_24,g7 + 0x88);
  cop_write3_from(&local_2c);
  i960_ld16(local_60,g7 + 0x144);
  local_2c = (int)local_60[0];
  i960_ld16(&local_62,g7 + 0x142);
  local_28 = (float)(int)local_62;
  i960_ld16(&local_64,g7 + 0x140);
  local_24 = (int)local_64;
  cop_write3_from(&local_2c);
  i960_ld16(&local_66,g7 + 0xc02);
  local_2c = (int)local_66;
  i960_ld16(&local_68,g7 + 0xc00);
  local_28 = (float)(int)local_68;
  i960_ld16(&local_6a,g7 + 0xc04);
  local_24 = (int)local_6a;
  cop_write3_from(&local_2c);
  local_20 = 0x33806767;
  cop_write(0x33806767);
  i960_ld8(&local_9f,g7 + 4);
  if ((local_9f & 1) == 0) {
    local_20 = 0x3a00;
  }
  else {
    local_20 = 0x3b00;
  }
  cop_write(local_20);
  i960_ld8(&local_a0,g7 + 0x84c);
  local_20 = (uint)local_a0;
  i960_ld32((void *)(iVar1 + 0x58),local_20 * 4 + 0xc2058);
  i960_ld8(&local_a1,g7 + 0x1b0);
  local_20 = (uint)local_a1;
  i960_ld32((void *)(iVar1 + 0x58),g6 + local_20 * 4);
  i960_ld32(&local_20,g7 + 0x860);
  if ((local_20 & 0x1000) != 0) {
    g6 = g7 + 0x8c;
  }
  g5 = g7 + 0xba8;
  g4 = g7 + 0xb00;
  g1 = 1;
  g0 = g7 + 0x146;
  g3 = g7 + 0xc06;
  local_20 = 0x800101;
  cop_write(0x800101);
  gc_calc_unit_1(0);
  local_20 = 0x33806767;
  cop_write(0x33806767);
  i960_ld8(&local_a2,g7 + 4);
  if ((local_a2 & 1) == 0) {
    local_20 = 0x3a0c;
  }
  else {
    local_20 = 0x3b0c;
  }
  cop_write(local_20);
  local_20 = 0x800101;
  cop_write(0x800101);
  gc_calc_unit_1(0);
  local_20 = 0x1000202;
  cop_write(0x1000202);
  local_20 = 0x800101;
  cop_write(0x800101);
  local_20 = 0x35806b6b;
  cop_write(0x35806b6b);
  i960_ld32(&local_2c,g6);
  i960_ld32(&local_28,g6 + 4);
  i960_ld32(&local_24,g6 + 8);
  cop_write3_from(&local_2c);
  i960_ld16(&local_6c,g5 + 4);
  local_2c = (int)local_6c;
  i960_ld16(&local_6e,g5 + 2);
  local_28 = (float)(int)local_6e;
  i960_ld16(&local_70,g5);
  local_24 = (int)local_70;
  cop_write3_from(&local_2c);
  i960_ld16(&local_72,g3 + 2);
  local_2c = (int)local_72;
  i960_ld16(&local_74,g3);
  local_28 = (float)(int)local_74;
  i960_ld16(&local_76,g3 + 4);
  local_24 = (int)local_76;
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g4);
  i960_ld32(&local_28,g4 + 4);
  i960_ld32(&local_24,g4 + 8);
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g6 + 0x18);
  i960_ld32(&local_28,g6 + 0xc);
  cop_write2_from(&local_2c);
  i960_ld8(&local_a3,g7 + 4);
  if ((local_a3 & 1) == 0) {
    local_20 = 0x3a30;
    cop_write(0x3a30);
    local_20 = 0x3a24;
    cop_write(0x3a24);
  }
  else {
    local_20 = 0x3b30;
    cop_write(0x3b30);
    local_20 = 0x3b24;
    cop_write(0x3b24);
  }
  local_20 = 0;
  cop_write(0);
  local_20 = 0x24;
  g6 = g6 + 0x24;
  g5 = g5 + 6;
  g4 = g4 + 0xc;
  g3 = g3 + 6;
  g1 = g1 + 1;
  g0 = g0 + 0xe;
  cop_read();
  local_20 = 0x1000202;
  cop_write(0x1000202);
  local_20 = 0x35806b6b;
  cop_write(0x35806b6b);
  i960_ld32(&local_2c,g6);
  i960_ld32(&local_28,g6 + 4);
  i960_ld32(&local_24,g6 + 8);
  cop_write3_from(&local_2c);
  i960_ld16(&local_78,g5 + 4);
  local_2c = (int)local_78;
  i960_ld16(&local_7a,g5 + 2);
  local_28 = (float)(int)local_7a;
  i960_ld16(&local_7c,g5);
  local_24 = (int)local_7c;
  cop_write3_from(&local_2c);
  i960_ld16(&local_7e,g3 + 2);
  local_2c = (int)local_7e;
  i960_ld16(&local_80,g3);
  local_28 = (float)(int)local_80;
  i960_ld16(&local_82,g3 + 4);
  local_24 = (int)local_82;
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g4);
  i960_ld32(&local_28,g4 + 4);
  i960_ld32(&local_24,g4 + 8);
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g6 + 0x18);
  i960_ld32(&local_28,g6 + 0xc);
  cop_write2_from(&local_2c);
  i960_ld8(&local_a4,g7 + 4);
  if ((local_a4 & 1) == 0) {
    local_20 = 0x3a54;
    cop_write(0x3a54);
    local_20 = 0x3a48;
    cop_write(0x3a48);
  }
  else {
    local_20 = 0x3b54;
    cop_write(0x3b54);
    local_20 = 0x3b48;
    cop_write(0x3b48);
  }
  local_20 = 0;
  cop_write(0);
  local_20 = 0x24;
  g6 = g6 + 0x24;
  g5 = g5 + 6;
  g4 = g4 + 0xc;
  g3 = g3 + 6;
  g1 = g1 + 1;
  g0 = g0 + 0xe;
  cop_read();
  local_20 = 0x1000202;
  cop_write(0x1000202);
  gc_calc_unit_1(0);
  local_20 = 0x800101;
  cop_write(0x800101);
  local_20 = 0x35806b6b;
  cop_write(0x35806b6b);
  i960_ld32(&local_2c,g6);
  i960_ld32(&local_28,g6 + 4);
  i960_ld32(&local_24,g6 + 8);
  cop_write3_from(&local_2c);
  i960_ld16(&local_84,g5 + 4);
  local_2c = (int)local_84;
  i960_ld16(&local_86,g5 + 2);
  local_28 = (float)(int)local_86;
  i960_ld16(&local_88,g5);
  local_24 = (int)local_88;
  cop_write3_from(&local_2c);
  i960_ld16(&local_8a,g3 + 2);
  local_2c = (int)local_8a;
  i960_ld16(&local_8c,g3);
  local_28 = (float)(int)local_8c;
  i960_ld16(&local_8e,g3 + 4);
  local_24 = (int)local_8e;
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g4);
  i960_ld32(&local_28,g4 + 4);
  i960_ld32(&local_24,g4 + 8);
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g6 + 0x18);
  i960_ld32(&local_28,g6 + 0xc);
  cop_write2_from(&local_2c);
  i960_ld8(&local_a5,g7 + 4);
  if ((local_a5 & 1) == 0) {
    local_20 = 0x3a84;
    cop_write(0x3a84);
    local_20 = 0x3a78;
    cop_write(0x3a78);
  }
  else {
    local_20 = 0x3b84;
    cop_write(0x3b84);
    local_20 = 0x3b78;
    cop_write(0x3b78);
  }
  local_20 = 1;
  cop_write(1);
  local_20 = 0x24;
  g6 = g6 + 0x24;
  g5 = g5 + 6;
  g4 = g4 + 0xc;
  g3 = g3 + 6;
  g1 = g1 + 1;
  g0 = g0 + 0xe;
  cop_read();
  local_20 = 0x1000202;
  cop_write(0x1000202);
  local_20 = 0x35806b6b;
  cop_write(0x35806b6b);
  i960_ld32(&local_2c,g6);
  i960_ld32(&local_28,g6 + 4);
  i960_ld32(&local_24,g6 + 8);
  cop_write3_from(&local_2c);
  i960_ld16(&local_90,g5 + 4);
  local_2c = (int)local_90;
  i960_ld16(&local_92,g5 + 2);
  local_28 = (float)(int)local_92;
  i960_ld16(&local_94,g5);
  local_24 = (int)local_94;
  cop_write3_from(&local_2c);
  i960_ld16(&local_96,g3 + 2);
  local_2c = (int)local_96;
  i960_ld16(&local_98,g3);
  local_28 = (float)(int)local_98;
  i960_ld16(&local_9a,g3 + 4);
  local_24 = (int)local_9a;
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g4);
  i960_ld32(&local_28,g4 + 4);
  i960_ld32(&local_24,g4 + 8);
  cop_write3_from(&local_2c);
  i960_ld32(&local_2c,g6 + 0x18);
  i960_ld32(&local_28,g6 + 0xc);
  cop_write2_from(&local_2c);
  i960_ld8(&local_a6,g7 + 4);
  if ((local_a6 & 1) == 0) {
    local_20 = 0x3aa8;
    cop_write(0x3aa8);
    local_20 = 0x3a9c;
    cop_write(0x3a9c);
  }
  else {
    local_20 = 0x3ba8;
    cop_write(0x3ba8);
    local_20 = 0x3b9c;
    cop_write(0x3b9c);
  }
  local_20 = 1;
  cop_write(1);
  local_20 = 0x24;
  g6 = g6 + 0x24;
  g5 = g5 + 6;
  g4 = g4 + 0xc;
  g3 = g3 + 6;
  g1 = g1 + 1;
  g0 = g0 + 0xe;
  cop_read();
  local_20 = 0x1000202;
  cop_write(0x1000202);
  i960_ld8(&local_a7,g7 + 0x84c);
  local_20 = (uint)local_a7;
  i960_ld32(&local_24,local_20 * 4 + 0x31354);
  i960_ld8(&local_a8,g7 + 0x1b0);
  local_20 = (uint)local_a8;
  i960_ld32(local_38,local_24 + local_20 * 4);
  if (local_38[0] == 0.0) {
    local_1c = 2;
  }
  else {
    local_1c = 4;
  }
  if ((local_1c & 5) == 0) {
    i960_st32(g7 + 0xc50,(uint)local_38);
  }
  else {
    local_20 = 0x3f59999a;
    local_38[0] = local_38[0] * 0.85;
    i960_ld32(&local_28,g7 + 0x84);
    local_38[0] = local_38[0] * local_28;
    i960_st32(g7 + 0xc50,(uint)local_38);
  }
  i960_ld16(&local_9c,g7 + 0x1a8);
  local_20 = (uint)local_9c;
  local_9e = local_9c;
  i960_st16(g7 + 0xc4c,(uint)&local_9e);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

