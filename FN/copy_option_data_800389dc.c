/* GameCube native 800389dc = i960 copy_option_data (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80038a58) */

undefined4 gc_copy_option_data(int param_1)

{
  int iVar1;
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
  short local_60;
  short local_5e;
  short local_5c;
  short local_5a;
  short local_58;
  short local_56 [7];
  uint local_48 [4];
  int local_38 [5];
  int local_24 [3];
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  i960_ld32(local_38,g7 + 400);
  i960_ld32(local_48,local_38[0] + 0x18);
  i960_ld32(local_24,g7 + 0xafc);
  if (local_24[0] == 0) {
    local_14 = 2;
  }
  else {
    local_14 = 4;
  }
  if ((local_14 & 2) == 0) {
    local_24[1] = 0x70;
    local_24[0] = (local_24[0] + -1) * 0x70;
    local_48[0] = local_24[0] + local_48[0];
  }
  i960_ld32(&local_18,g7);
  if ((local_18 & 0x40) != 0) {
    local_24[1] = 0x38;
    local_48[0] = local_48[0] + 0x38;
  }
  i960_ld32(&local_18,local_48[0]);
  i960_st32(g7 + 0x784,(uint)&local_18);
  i960_ld16(local_56,local_48[0] + 4);
  local_18 = (uint)local_56[0];
  local_70 = local_56[0];
  i960_st16(g7 + 0x788,(uint)&local_70);
  i960_ld16(&local_58,local_48[0] + 6);
  local_18 = (uint)local_58;
  local_72 = local_58;
  i960_st16(g7 + 0x78a,(uint)&local_72);
  i960_ld32(&local_18,local_48[0] + 8);
  i960_st32(g7 + 0x78c,(uint)&local_18);
  i960_ld32(&local_18,local_48[0] + 0xc);
  i960_st32(g7 + 0x790,(uint)&local_18);
  i960_ld32(&local_18,local_48[0] + 0x10);
  i960_st32(g7 + 0x794,(uint)&local_18);
  i960_ld16(&local_5a,local_48[0] + 0x14);
  local_18 = (uint)local_5a;
  local_74 = local_5a;
  i960_st16(g7 + 0x798,(uint)&local_74);
  i960_ld16(&local_5c,local_48[0] + 0x16);
  local_18 = (uint)local_5c;
  local_76 = local_5c;
  i960_st16(g7 + 0x79a,(uint)&local_76);
  i960_ld16(&local_5e,local_48[0] + 0x18);
  local_18 = (uint)local_5e;
  local_78 = local_5e;
  i960_st16(g7 + 0x79c,(uint)&local_78);
  i960_ld16(&local_60,local_48[0] + 0x1a);
  local_18 = (uint)local_60;
  local_7a = local_60;
  i960_st16(g7 + 0x79e,(uint)&local_7a);
  i960_ld16(&local_62,local_48[0] + 0x1c);
  local_18 = (uint)local_62;
  local_7c = local_62;
  i960_st16(g7 + 0x7a0,(uint)&local_7c);
  i960_ld16(&local_64,local_48[0] + 0x1e);
  local_18 = (uint)local_64;
  local_7e = local_64;
  i960_st16(g7 + 0x7a2,(uint)&local_7e);
  i960_ld32(&local_18,local_48[0] + 0x20);
  i960_st32(g7 + 0x7a4,(uint)&local_18);
  i960_ld32(&local_18,local_48[0] + 0x24);
  i960_st32(g7 + 0x7a8,(uint)&local_18);
  i960_ld32(&local_18,local_48[0] + 0x28);
  i960_st32(g7 + 0x7ac,(uint)&local_18);
  i960_ld16(&local_66,local_48[0] + 0x2c);
  local_18 = (uint)local_66;
  local_80 = local_66;
  i960_st16(g7 + 0x7b0,(uint)&local_80);
  i960_ld16(&local_68,local_48[0] + 0x2e);
  local_18 = (uint)local_68;
  local_82 = local_68;
  i960_st16(g7 + 0x7b2,(uint)&local_82);
  i960_ld16(&local_6a,local_48[0] + 0x30);
  local_18 = (uint)local_6a;
  local_84 = local_6a;
  i960_st16(g7 + 0x7b4,(uint)&local_84);
  i960_ld16(&local_6c,local_48[0] + 0x32);
  local_18 = (uint)local_6c;
  local_86 = local_6c;
  i960_st16(g7 + 0x7b6,(uint)&local_86);
  i960_ld16(&local_6e,local_48[0] + 0x34);
  local_18 = (uint)local_6e;
  local_88 = local_6e;
  i960_st16(g7 + 0x7f8,(uint)&local_88);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

