/* GameCube native 80048d2c = i960 efc_asease_cont (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_efc_asease_cont(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_68 [2];
  ushort local_66;
  ushort local_64 [8];
  uint local_54;
  undefined4 local_50;
  uint local_3c;
  undefined4 local_24;
  uint local_20;
  
  iVar1 = i960_cpu();
  i960_ld8(local_68,g7 + 0x2a70);
  local_54 = (uint)local_68[0];
  if (local_54 < 10) {
    if (local_54 == 9) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 5) == 0) {
    i960_ld16(local_64,g7 + 0x1a8);
    local_54 = (uint)local_64[0];
    local_50 = 0xdd;
    if (local_54 < 0xdd) {
      local_20 = 4;
    }
    else if (local_54 == 0xdd) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
    if ((local_20 & 2) == 0) {
      local_54 = 0x3f800000;
      local_24 = 0x3800707;
      cop_write(0x3800707);
      uVar2 = local_54;
      cop_write(local_54);
      cop_write(uVar2);
      cop_write(uVar2);
      local_24 = 0x5000a0a;
      local_54 = 0xc000;
      cop_write(0x5000a0a);
      cop_write(local_54);
      local_24 = 0x4800909;
      local_3c = 0x8000;
      cop_write(0x4800909);
      cop_write(local_3c);
      local_24 = 0x4000808;
      cop_write(0x4000808);
      cop_write(local_54);
      uVar2 = ram_rd32(0x500020);
      local_54 = (uVar2 & 0x3f) >> 1;
      local_50 = 0x3f;
      i960_ld16(&local_66,(uVar2 & 0x3e) + 0x34e46);
      local_54 = (uint)local_66;
      g1 = 0;
      g0 = local_54;
      gc_set_obj();
    }
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

