/* GameCube native 80053ab4 = i960 set_coli_ball_init (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_set_coli_ball_init(int param_1)

{
  undefined1 auStack_44 [16];
  uint local_34;
  int local_30;
  int local_2c;
  undefined4 local_1c;
  uint local_18;
  
  i960_cpu();
  local_30 = 0x50a204;
  local_2c = 0x506000;
  local_34 = 0;
  do {
    i960_ld32(auStack_44,local_2c + local_34 * 0x10 + 0xc);
    i960_st32(local_30 + local_34 * 4,(uint)auStack_44);
    local_1c = 0x20;
    local_34 = local_34 + 1;
    if (local_34 < 0x21) {
      if (local_34 == 0x20) {
        local_18 = 2;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = 4;
    }
  } while ((local_18 & 5) != 0);
  local_30 = 0x50a28c;
  local_2c = 0x506200;
  local_34 = 0;
  do {
    local_1c = 0x20;
    i960_ld32(auStack_44,local_2c + local_34 * 0x10 + 0xc);
    i960_st32(local_30 + local_34 * 4,(uint)auStack_44);
    local_1c = 0x20;
    local_34 = local_34 + 1;
    if (local_34 < 0x21) {
      if (local_34 == 0x20) {
        local_18 = 2;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = 4;
    }
  } while ((local_18 & 5) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

