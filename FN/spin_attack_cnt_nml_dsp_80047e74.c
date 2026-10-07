/* GameCube native 80047e74 = i960 spin_attack_cnt_nml_dsp (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_spin_attack_cnt_nml_dsp(int param_1)

{
  int iVar1;
  ushort local_58;
  ushort local_56;
  ushort local_54;
  ushort local_52 [7];
  uint local_44;
  float local_40;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_14;
  
  iVar1 = i960_cpu();
  local_40 = (float)ram_rd32(0x509518);
  local_30 = local_40 + g0;
  local_2c = local_40 + g1;
  local_28 = local_40 + g2;
  i960_stt(g7 + 0x2074,&local_30);
  local_40 = -NAN;
  local_14 = 0x4000808;
  cop_write(0x4000808);
  cop_write((uint)local_40);
  local_14 = 0x3800707;
  cop_write(0x3800707);
  cop_write((uint)local_30);
  cop_write((uint)local_2c);
  cop_write((uint)local_28);
  local_34 = ram_rd32(0x500020);
  if ((local_34 & 1) == 0) {
    i960_ld16(local_52,g7 + 0x2080);
    local_44 = (uint)local_52[0];
    local_14 = 0x4000808;
    cop_write(0x4000808);
    cop_write(local_44);
    local_14 = 0x4800909;
    local_40 = 4.59177e-41;
    cop_write(0x4800909);
    cop_write((uint)local_40);
    i960_ld16(&local_54,g7 + 0x2084);
    local_40 = (float)(uint)local_54;
    g1 = 0;
    g0 = local_40;
    gc_set_obj();
  }
  else {
    i960_ld16(&local_56,g7 + 0x2082);
    local_44 = (uint)local_56;
    local_14 = 0x4000808;
    cop_write(0x4000808);
    cop_write(local_44);
    i960_ld16(&local_58,g7 + 0x2086);
    local_40 = (float)(uint)local_58;
    g1 = 0;
    g0 = local_40;
    gc_set_obj();
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

