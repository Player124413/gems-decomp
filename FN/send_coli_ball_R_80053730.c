/* GameCube native 80053730 = i960 send_coli_ball_R (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_send_coli_ball_R(int param_1)

{
  uint uVar1;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_3c;
  uint local_38 [3];
  uint local_2c;
  uint local_28;
  
  i960_cpu();
  local_3c = 0x50a28c;
  local_58 = 0;
  local_54 = 0x30600;
  local_4c = 0x30700;
  do {
    i960_ld32(&local_50,local_58 * 4 + 0x50a204);
    i960_ld32(local_38,local_3c + local_58 * 4);
    local_2c = 0x9801313;
    cop_write(0x9801313);
    cop_write(local_2c);
    cop_write(local_2c);
    cop_read();
    local_2c = 0x24804949;
    cop_write(0x24804949);
    cop_write(local_54);
    cop_write(local_50);
    local_2c = 0x24804949;
    cop_write(0x24804949);
    cop_write(local_4c);
    cop_write(local_38[0]);
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_4c = local_4c + 1;
    local_2c = 0x20;
    if (local_58 < 0x21) {
      if (local_58 == 0x20) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
    }
    else {
      local_28 = 4;
    }
  } while ((local_28 & 5) != 0);
  local_50 = 0;
  local_4c = 0x30720;
  local_2c = 0x9801313;
  cop_write(0x9801313);
  cop_write(local_2c);
  cop_write(local_2c);
  cop_read();
  local_2c = 0x24804949;
  cop_write(0x24804949);
  cop_write(0x30620);
  cop_write(local_50);
  local_2c = 0x24804949;
  cop_write(0x24804949);
  cop_write(local_4c);
  cop_write(local_50);
  local_54 = 0x30621;
  local_4c = local_4c + 1;
  local_58 = 0x1f;
  do {
    i960_ld32(&local_50,local_58 * 4 + 0x50a204);
    i960_ld32(local_38,local_3c + local_58 * 4);
    local_2c = 0x9801313;
    cop_write(0x9801313);
    cop_write(local_2c);
    cop_write(local_2c);
    cop_read();
    local_2c = 0x24804949;
    cop_write(0x24804949);
    cop_write(local_54);
    cop_write(local_50);
    local_2c = 0x24804949;
    cop_write(0x24804949);
    cop_write(local_4c);
    cop_write(local_38[0]);
    local_58 = local_58 + -1;
    local_54 = local_54 + 1;
    local_4c = local_4c + 1;
    if ((int)local_58 < 1) {
      if (local_58 == 0) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
    }
    else {
      local_28 = 4;
    }
  } while ((local_28 & 6) != 0);
  uVar1 = ram_rd32(0x50a288);
  local_2c = 0x24804949;
  cop_write(0x24804949);
  cop_write(0x306f1);
  cop_write(uVar1);
  uVar1 = ram_rd32(0x50a310);
  local_2c = 0x24804949;
  cop_write(0x24804949);
  cop_write(0x307f1);
  cop_write(uVar1);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

