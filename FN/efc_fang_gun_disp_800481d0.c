/* GameCube native 800481d0 = i960 efc_fang_gun_disp (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_efc_fang_gun_disp(int param_1)

{
  int iVar1;
  ushort local_58 [10];
  int local_44 [2];
  uint local_3c;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_18;
  
  iVar1 = i960_cpu();
  i960_ld32(local_44,g7 + 0x2a8c);
  i960_ldt(&local_34,local_44[0] + 4);
  local_18 = 0x3000606;
  cop_write(0x3000606);
  cop_write(local_34);
  cop_write(local_30);
  cop_write(local_2c);
  i960_ld16(local_58,g7 + 0x2a90);
  local_3c = (uint)local_58[0];
  g1 = 0;
  g0 = local_3c;
  gc_set_obj();
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

