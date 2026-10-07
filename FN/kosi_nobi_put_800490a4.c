/* GameCube native 800490a4 = i960 kosi_nobi_put (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_kosi_nobi_put(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_68;
  byte local_67 [15];
  uint local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint local_38;
  uint local_28 [5];
  
  iVar1 = i960_cpu();
  i960_ld32(local_28,g7 + 0x70c);
  if ((local_28[0] & 0x800000) != 0) {
    local_28[0] = 0x800101;
    cop_write(0x800101);
    i960_ldt(&local_54,g7 + 0x26c);
    i960_ldt(&local_44,g7 + 0x290);
    local_58 = 0x3f000000;
    local_54 = (local_54 + local_44) * 0.5;
    local_50 = (local_50 + local_40) * 0.5;
    local_4c = (local_4c + local_3c) * 0.5;
    local_28[0] = 0x3000606;
    cop_write(0x3000606);
    cop_write((uint)local_54);
    cop_write((uint)local_50);
    cop_write((uint)local_4c);
    i960_ldt(&local_44,g7 + 0x20c);
    local_28[0] = 0x15802b2b;
    cop_write(0x15802b2b);
    cop_write((uint)local_54);
    cop_write((uint)local_44);
    cop_write((uint)local_4c);
    cop_write((uint)local_3c);
    local_38 = cop_read();
    local_28[0] = 0x16002c2c;
    cop_write(0x16002c2c);
    cop_write((uint)local_54);
    cop_write((uint)local_44);
    cop_write((uint)local_50);
    cop_write((uint)local_40);
    cop_write((uint)local_4c);
    cop_write((uint)local_3c);
    local_48 = (float)cop_read();
    local_54 = local_44 - local_54;
    local_50 = local_40 - local_50;
    local_4c = local_3c - local_4c;
    local_28[0] = 0x13802727;
    cop_write(0x13802727);
    cop_write((uint)local_54);
    cop_write((uint)local_4c);
    local_58 = cop_read();
    local_28[0] = 0x4800909;
    cop_write(0x4800909);
    cop_write(local_58);
    local_28[0] = 0x13802727;
    cop_write(0x13802727);
    cop_write(local_38);
    cop_write((uint)local_50);
    uVar2 = cop_read();
    local_54 = (float)-uVar2;
    local_28[0] = 0x5000a0a;
    cop_write(0x5000a0a);
    cop_write((uint)local_54);
    local_28[0] = 0x4000808;
    local_58 = 0x8000;
    cop_write(0x4000808);
    cop_write(local_58);
    local_58 = 0x3f800000;
    i960_ld8(local_67,g7 + 0x1b1);
    local_54 = (float)(uint)local_67[0];
    i960_ld32(&local_54,(int)local_54 * 4 + 0x1aa54);
    local_28[0] = 0x3800707;
    local_48 = local_54 * local_48;
    cop_write(0x3800707);
    cop_write((uint)local_48);
    cop_write(local_58);
    cop_write(local_58);
    i960_ld8(&local_68,g7 + 0x1b1);
    local_58 = (uint)local_68;
    i960_ld32(&local_58,local_58 * 4 + 0x1a9ec);
    local_54 = 0.0;
    local_28[0] = 0x3000606;
    cop_write(0x3000606);
    cop_write(local_58);
    cop_write((uint)local_54);
    cop_write((uint)local_54);
    i960_ld32(&local_58,g7 + 0x44);
    g1 = 0;
    g0 = local_58;
    gc_set_obj();
    local_28[0] = 0x1000202;
    cop_write(0x1000202);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

