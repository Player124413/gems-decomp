/* GameCube native 80048f0c = i960 efc_metalsonic_disp (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_efc_metalsonic_disp(int param_1)

{
  int iVar1;
  ushort local_58;
  ushort local_56;
  ushort local_54 [8];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_10;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_44,g7);
  if ((local_44 & 0x20000000) == 0) {
    local_44 = 1;
    i960_ld16(local_54,g7 + 0x44);
    local_44 = (uint)local_54[0];
    local_3c = 0x18d;
    if (local_44 < 0x18e) {
      if (local_44 == 0x18d) {
        local_10 = 2;
      }
      else {
        local_10 = 1;
      }
    }
    else {
      local_10 = 4;
    }
    if ((local_10 & 2) == 0) {
      local_3c = 0x7e4;
      if (local_44 < 0x7e5) {
        if (local_44 == 0x7e4) {
          local_10 = 2;
        }
        else {
          local_10 = 1;
        }
      }
      else {
        local_10 = 4;
      }
      if ((local_10 & 2) == 0) {
        local_44 = ram_rd32(0x500020);
        local_3c = local_44 >> 1 & 3;
        if ((local_44 & 1) == 0) {
          i960_ld16(&local_56,local_3c * 2 + 0x1ab24);
          local_40 = (uint)local_56;
          g1 = 0;
          g0 = local_40;
          gc_set_obj();
        }
        else {
          i960_ld16(&local_58,local_3c * 2 + 0x1ab2c);
          local_40 = (uint)local_58;
          g1 = 0;
          g0 = local_40;
          gc_set_obj();
        }
      }
    }
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

