/* GameCube native 80047bcc = i960 spin_attack_cnt_esp_dsp (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_spin_attack_cnt_esp_dsp(int param_1)

{
  int iVar1;
  float fVar2;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72 [7];
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  uint local_4c;
  uint local_48;
  uint local_38;
  undefined4 local_34;
  longlong local_28;
  longlong local_20;
  
  iVar1 = i960_cpu();
  local_38 = ram_rd32(0x509508);
  local_34 = 0x2f005e5e;
  cop_write(0x2f005e5e);
  cop_write(local_38);
  cop_write(g0);
  cop_write(g1);
  cop_write(g2);
  local_50 = (float)cop_read();
  local_4c = cop_read();
  fVar2 = (float)cop_read();
  local_50 = (float)(int)local_50;
  local_28 = (longlong)(int)local_50;
  local_64 = 0x3fc00000;
  local_48 = (uint)fVar2;
  local_20 = (longlong)(int)local_48;
  local_34 = 0x12802525;
  cop_write(0x12802525);
  cop_write(local_48);
  cop_write(local_64);
  local_60 = cop_read();
  local_5c = ram_rd32(0x509518);
  local_34 = 0x12802525;
  cop_write(0x12802525);
  cop_write((uint)local_50);
  cop_write(local_64);
  local_58 = cop_read();
  i960_stt(g7 + 0x2074,&local_60);
  local_34 = 0x5000a0a;
  cop_write(0x5000a0a);
  cop_write(local_48);
  local_34 = 0x4000808;
  cop_write(0x4000808);
  cop_write((uint)local_50);
  local_60 = 0;
  i960_ld32(&local_5c,g7 + 0x20ec);
  local_5c = local_5c | 0x80000000;
  local_34 = 0x3000606;
  cop_write(0x3000606);
  cop_write(local_60);
  cop_write(local_5c);
  cop_write(local_60);
  local_54 = ram_rd32(0x500020);
  if ((local_54 & 1) == 0) {
    i960_ld16(local_72,g7 + 0x2080);
    local_64 = (uint)local_72[0];
    local_34 = 0x4800909;
    cop_write(0x4800909);
    cop_write(local_64);
    i960_ld16(&local_74,g7 + 0x2084);
    local_60 = (uint)local_74;
    g1 = 0;
    g0 = local_60;
    gc_set_obj();
  }
  else {
    i960_ld16(&local_76,g7 + 0x2082);
    local_64 = (uint)local_76;
    local_34 = 0x4800909;
    cop_write(0x4800909);
    cop_write(local_64);
    i960_ld16(&local_78,g7 + 0x2086);
    local_60 = (uint)local_78;
    g1 = 0;
    g0 = local_60;
    gc_set_obj();
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

