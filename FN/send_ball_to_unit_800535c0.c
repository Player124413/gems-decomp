/* GameCube native 800535c0 = i960 send_ball_to_unit (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_send_ball_to_unit(int param_1)

{
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40 [5];
  uint local_2c;
  uint local_28;
  
  i960_cpu();
  local_58 = 0x20;
  local_54 = 0x306a0;
  local_44 = 0x307a0;
  local_4c = 0x506580;
  local_48 = 0x506600;
  do {
    i960_ld32(&local_50,local_4c);
    i960_ld32(local_40,local_48);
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
    cop_write(local_44);
    cop_write(local_40[0]);
    local_54 = local_54 + 1;
    local_44 = local_44 + 1;
    local_4c = local_4c + 4;
    local_48 = local_48 + 4;
    if (local_58 < 2) {
      if (local_58 == 1) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
    }
    else {
      local_28 = 4;
    }
    local_58 = local_58 - 1;
  } while ((local_28 & 4) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

