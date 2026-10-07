/* GameCube native 800474f4 = i960 tails_tail_disp (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_tails_tail_disp(int param_1,uint param_2,int param_3)

{
  int iVar1;
  byte local_78;
  byte local_77;
  undefined2 local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  short local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66 [7];
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  iVar1 = i960_cpu();
  local_3c = param_2;
  local_38 = param_3;
  i960_ld8(&local_77,g7 + 0x84c);
  local_2c = (uint)local_77;
  if (local_2c < 4) {
    if (local_2c == 3) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
  }
  else {
    local_24 = 4;
  }
  if ((local_24 & 2) == 0) {
    i960_ld16(local_66,g7 + 0x2198);
    local_58 = (uint)local_66[0];
    local_54 = 0x3f;
    local_50 = local_58 + 1;
    if (local_50 < 0x3f) {
      local_24 = 4;
    }
    else if (local_50 == 0x3f) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
    if ((local_24 & 6) == 0) {
      local_50 = 0;
    }
    local_76 = (undefined2)local_50;
    i960_st16(g7 + 0x2198,(uint)&local_76);
    i960_ld32(&local_28,g7 + 0x7f0);
    if ((local_28 & 0x10000) != 0) {
      i960_ld8(&local_78,g7 + 0x7f4);
      local_34 = local_78 - 1 & 1;
      if (local_34 != 0) {
        local_28 = 0x800101;
        cop_write(0x800101);
        local_58 = ram_rd32(0x500020);
        local_48 = local_58 * 0xd80;
        local_30 = 0xd80;
        local_28 = 0x3000606;
        cop_write(0x3000606);
        local_28 = 0x3e19999a;
        cop_write(0x3e19999a);
        local_28 = 0xbe4ccccd;
        cop_write(0xbe4ccccd);
        local_28 = 0xbe19999a;
        cop_write(0xbe19999a);
        local_28 = 0x5000a0a;
        local_34 = 0xf000;
        cop_write(0x5000a0a);
        cop_write(local_34);
        local_28 = 0x4000808;
        local_34 = 0x8000;
        cop_write(0x4000808);
        cop_write(local_34);
        local_28 = 0x4800909;
        cop_write(0x4800909);
        cop_write(local_48);
        if ((local_58 & 1) == 0) {
          i960_ld16(&local_72,local_3c);
        }
        else {
          i960_ld16(&local_74,local_3c + 2);
          local_72 = local_74;
        }
        local_58 = (uint)local_72;
        g1 = 0;
        g0 = local_58;
        gc_set_obj();
        local_28 = 0x1000202;
        cop_write(0x1000202);
        if (param_1 == 0) {
          return 0;
        }
        i960_ret();
        return 0;
      }
      local_28 = 0x800101;
      cop_write(0x800101);
      local_28 = 0x2000404;
      cop_write(0x2000404);
      local_28 = 0x5010f8;
      i960_ld32(&local_2c,0x5010f8);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 4);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 8);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0xc);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x10);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x14);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x18);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x1c);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x20);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x24);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x28);
      cop_write(local_2c);
      i960_ld32(&local_2c,local_28 + 0x2c);
      cop_write(local_2c);
      i960_ldt(&local_54,g7 + 500);
      local_28 = 0x3000606;
      cop_write(0x3000606);
      cop_write(local_54);
      cop_write(local_50);
      cop_write(local_4c);
      local_28 = 0x4800909;
      cop_write(0x4800909);
      i960_ld16(&local_6c,g7 + 0x26);
      local_28 = (uint)local_6c;
      cop_write(local_28);
      local_28 = 0x3000606;
      cop_write(0x3000606);
      local_28 = 0x3e0f5c29;
      cop_write(0x3e0f5c29);
      local_28 = 0x3e3851ec;
      cop_write(0x3e3851ec);
      local_28 = 0xbe2e147b;
      cop_write(0xbe2e147b);
      local_58 = ram_rd32(0x500020);
      local_48 = local_58 * 0xd80;
      local_30 = 0xd80;
      local_28 = 0x4800909;
      cop_write(0x4800909);
      cop_write(local_48);
      if ((local_58 & 1) == 0) {
        i960_ld16(&local_6e,local_3c);
      }
      else {
        i960_ld16(&local_70,local_3c + 2);
        local_6e = local_70;
      }
      local_58 = (uint)local_6e;
      g1 = 0;
      g0 = local_58;
      gc_set_obj();
      local_28 = 0x1000202;
      cop_write(0x1000202);
      if (param_1 == 0) {
        return 0;
      }
      i960_ret();
      return 0;
    }
    local_54 = 0x40;
    local_50 = local_58 + 8;
    if (local_50 < 0x40) {
      local_24 = 4;
    }
    else if (local_50 == 0x40) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
    if ((local_24 & 4) == 0) {
      local_50 = local_58 - 0x38;
    }
    i960_ld16(&local_68,local_38 + local_58 * 2);
    local_54 = (uint)local_68;
    i960_ld16(&local_6a,local_38 + local_50 * 2);
    local_4c = (uint)local_6a;
    local_44 = 0x3dcccccd;
    local_40 = 0xbe800000;
    local_3c = 0;
    local_28 = 0x3000606;
    cop_write(0x3000606);
    cop_write(local_44);
    cop_write(local_40);
    cop_write(local_3c);
    local_58 = 0xc000;
    i960_ld32(&local_28,g7 + 0x1a4);
    if ((local_28 & 0x10000) != 0) {
      local_58 = 0x8000;
    }
    local_28 = 0x5000a0a;
    cop_write(0x5000a0a);
    cop_write(local_58);
    local_58 = 0x1000;
    local_28 = 0x4800909;
    cop_write(0x4800909);
    cop_write(local_58);
    g1 = 0;
    g0 = local_54;
    gc_set_obj();
    local_58 = 0xffffe000;
    local_28 = 0x4800909;
    cop_write(0x4800909);
    cop_write(local_58);
    g1 = 0;
    g0 = local_4c;
    gc_set_obj();
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

