/* GameCube native 8004fd6c = i960 mirror_rob_disp (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_mirror_rob_disp(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_58 [16];
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_1c;
  uint local_18 [3];
  
  iVar1 = i960_cpu();
  FUN_8002f884(1);
  local_18[0] = 0x800101;
  cop_write(0x800101);
  local_44 = 0x3f800000;
  local_40 = 0xbf800000;
  local_3c = 0x3f800000;
  local_18[0] = 0x3800707;
  cop_write(0x3800707);
  cop_write(local_44);
  cop_write(local_40);
  cop_write(local_3c);
  local_48 = ram_rd8(0x50009c);
  local_48 = local_48 & 0xff;
  local_44 = ram_rd32(0x500814);
  if ((local_48 & 2) == 0) {
    i960_ld32(local_18,local_44);
    if ((local_18[0] & 2) != 0) {
      uVar2 = ram_rd32(0x500804);
      g7 = uVar2;
      local_18[0] = ram_rd32(0x50101c);
      gc_rob_disp_mir(0);
      local_1c = ram_rd32(0x50101c);
      local_18[0] = local_1c - local_18[0];
      ram_wr16(0x500178,local_18[0] & 0xffff);
    }
  }
  i960_ld8(local_58,g13 + 0xde);
  local_48 = (uint)local_58[0];
  if ((local_58[0] & 1) != 0) {
    uVar2 = ram_rd8(0x50009c);
    local_48 = uVar2 & 0xff;
    if (((uVar2 & 4) == 0) && (i960_ld32(local_18,local_44), (local_18[0] & 4) != 0)) {
      uVar2 = ram_rd32(0x500808);
      g7 = uVar2;
      local_18[0] = ram_rd32(0x50101c);
      gc_rob_disp_mir(0);
      local_1c = ram_rd32(0x50101c);
      local_18[0] = local_1c - local_18[0];
      ram_wr16(0x50017a,local_18[0] & 0xffff);
    }
  }
  local_18[0] = 0x1000202;
  cop_write(0x1000202);
  FUN_8002f884(0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

