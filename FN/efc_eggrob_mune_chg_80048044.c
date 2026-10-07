/* GameCube native 80048044 = i960 efc_eggrob_mune_chg (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_efc_eggrob_mune_chg(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_58 [2];
  ushort local_56 [7];
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_18,g7);
  if ((local_18 & 0x20000000) == 0) {
    i960_ld8(local_58,g7 + 0x1b0);
    local_48 = (uint)local_58[0];
    local_44 = 0xb;
    local_40 = 0x25;
    if (local_48 < 0xb) {
      local_14 = 4;
    }
    else if (local_48 == 0xb) {
      local_14 = 2;
    }
    else {
      local_14 = 1;
    }
    if ((local_14 & 2) == 0) {
      if (local_48 < 0x25) {
        local_14 = 4;
      }
      else if (local_48 == 0x25) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
      if ((local_14 & 5) != 0) goto LAB_800481a8;
    }
    i960_ld32(&local_48,g7 + 0x1a4);
    if ((local_48 & 0x4000) == 0) {
      uVar2 = ram_rd32(0x500020);
      local_44 = uVar2 >> 1 & 0xf;
      local_48 = 0xf;
      i960_ld16(local_56,local_44 * 2 + 0x34e96);
      local_44 = (uint)local_56[0];
      g1 = 0;
      g0 = local_44;
      gc_set_obj();
    }
    else {
      g1 = 0;
      g0 = 0x1022;
      gc_set_obj();
    }
  }
LAB_800481a8:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

