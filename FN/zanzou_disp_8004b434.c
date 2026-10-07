/* GameCube native 8004b434 = i960 zanzou_disp (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004b4e4) */
/* WARNING: Removing unreachable block (ram,0x8004b554) */

undefined4 gc_zanzou_disp(int param_1)

{
  int iVar1;
  short local_58 [8];
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_20;
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  g3 = 0;
  local_34 = ram_rd32(0x5008a4);
  local_48 = 0;
  do {
    local_18 = 0x42808585;
    cop_write(0x42808585);
    cop_write(local_48);
    local_44 = cop_read();
    local_40 = cop_read();
    local_3c = cop_read();
    local_30 = cop_read();
    local_38 = cop_read();
    if (local_3c == 0) {
      local_14 = 2;
    }
    else {
      local_14 = 4;
    }
    if ((local_14 & 3) == 0) {
      local_44 = ram_rd32(0x500020);
      local_44 = local_48 + local_44;
      if ((local_44 & 1) != 0) {
        local_18 = 0x800101;
        cop_write(0x800101);
        if (g3 == 0) {
          local_14 = 2;
        }
        else {
          local_14 = 4;
        }
        if ((local_14 & 2) == 0) {
          local_18 = 0x3800707;
          cop_write(0x3800707);
          local_18 = 0x3f800000;
          cop_write(0x3f800000);
          local_18 = 0xbf800000;
          cop_write(0xbf800000);
          local_18 = 0x3f800000;
          cop_write(0x3f800000);
        }
        local_18 = 0x42008484;
        cop_write(0x42008484);
        cop_write(local_48);
        local_18 = 0x4000808;
        cop_write(0x4000808);
        i960_ld16(local_58,local_34 + 0x5c);
        local_18 = (uint)local_58[0];
        cop_write(local_18);
        g1 = 0;
        g0 = local_38;
        gc_set_obj();
        local_18 = 0x1000202;
        cop_write(0x1000202);
      }
    }
    local_20 = 0x80;
    local_48 = local_48 + 1;
    if (local_48 < 0x81) {
      if (local_48 == 0x80) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
  } while ((local_14 & 5) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

