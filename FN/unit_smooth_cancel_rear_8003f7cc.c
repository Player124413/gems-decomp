/* GameCube native 8003f7cc = i960 unit_smooth_cancel_rear (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_unit_smooth_cancel_rear(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte local_58;
  byte local_57;
  byte local_56 [18];
  int local_44;
  int local_40;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  uint local_18;
  uint local_14;
  
  iVar2 = i960_cpu();
  local_2c = (param_4 & 0x1e000) >> 0xd;
  local_24 = 0x1e000;
  local_28 = 0x2fd64;
  local_44 = param_2;
  local_40 = param_3;
  local_30 = param_4;
  i960_ld32(&local_18,g7);
  if ((local_18 & 0x40) != 0) {
    local_28 = 0x2fd74;
  }
  do {
    iVar2 = 0x1f;
    local_34 = -1;
    iVar3 = 0x20;
    do {
      iVar1 = iVar2;
      if ((local_2c & 1 << iVar2) != 0) break;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -1;
      iVar1 = local_34;
    } while (iVar3 != 0);
    local_34 = iVar1;
    if (local_34 < 1) {
      if (local_34 == 0) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    if ((local_14 & 1) != 0) {
      if (param_1 != 0) {
        i960_ret();
      }
      return 0;
    }
    i960_ld8(local_56,local_28 + local_34 * 4);
    local_38 = (uint)local_56[0];
    i960_ld32(&local_18,local_40 + local_38);
    i960_st32(local_44 + local_38,(uint)&local_18);
    i960_ld32(&local_18,local_40 + local_38 + 4);
    i960_st32(local_44 + local_38 + 4,(uint)&local_18);
    i960_ld32(&local_18,local_40 + local_38 + 8);
    i960_st32(local_44 + local_38 + 8,(uint)&local_18);
    i960_ld8(&local_57,local_28 + local_34 * 4 + 1);
    local_38 = (uint)local_57;
    i960_ld32(&local_18,local_40 + local_38);
    i960_st32(local_44 + local_38,(uint)&local_18);
    i960_ld32(&local_18,local_40 + local_38 + 4);
    i960_st32(local_44 + local_38 + 4,(uint)&local_18);
    i960_ld32(&local_18,local_40 + local_38 + 8);
    i960_st32(local_44 + local_38 + 8,(uint)&local_18);
    i960_ld8(&local_58,local_28 + local_34 * 4 + 2);
    local_38 = (uint)local_58;
    i960_ld32(&local_18,local_40 + local_38);
    i960_st32(local_44 + local_38,(uint)&local_18);
    i960_ld32(&local_18,local_40 + local_38 + 4);
    i960_st32(local_44 + local_38 + 4,(uint)&local_18);
    i960_ld32(&local_18,local_40 + local_38 + 8);
    i960_st32(local_44 + local_38 + 8,(uint)&local_18);
    local_2c = local_2c & ~(1 << local_34);
  } while( true );
}

