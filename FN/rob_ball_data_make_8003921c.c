/* GameCube native 8003921c = i960 rob_ball_data_make (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_rob_ball_data_make(int param_1)

{
  int iVar1;
  byte local_58 [16];
  int local_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [4];
  int local_34;
  uint local_30;
  int local_2c;
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  i960_ld8(local_58,g7 + 4);
  local_18 = (uint)local_58[0];
  i960_ld32(&local_34,local_18 * 4 + 0x2e504);
  i960_ld32(&local_48,local_18 * 4 + 0x2e50c);
  local_30 = 0;
  do {
    local_2c = local_30 * 0xc;
    i960_ldt(auStack_44,local_34 + local_2c);
    i960_ld32(auStack_38,local_48 + local_30 * 4);
    i960_stq(g7 + local_30 * 0x10 + 0xd00,auStack_44);
    if (local_30 < 0x20) {
      if (local_30 == 0x1f) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    local_30 = local_30 + 1;
  } while ((local_14 & 5) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

