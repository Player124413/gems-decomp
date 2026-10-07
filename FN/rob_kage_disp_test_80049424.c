/* GameCube native 80049424 = i960 rob_kage_disp_test (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80049a48) */
/* WARNING: Removing unreachable block (ram,0x80049684) */
/* WARNING: Removing unreachable block (ram,0x80049820) */
/* WARNING: Removing unreachable block (ram,0x80049a98) */
/* WARNING: Removing unreachable block (ram,0x800497d0) */

undefined4 gc_rob_kage_disp_test(int param_1)

{
  int iVar1;
  byte local_78;
  byte local_77;
  byte local_76 [2];
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  ushort local_6a;
  ushort local_68 [8];
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  
  iVar1 = i960_cpu();
  g0 = 2;
  gc_set_mmode(0);
  local_28 = 0x800101;
  cop_write(0x800101);
  local_28 = 0x22004444;
  cop_write(0x22004444);
  local_28 = 0;
  cop_write(0);
  local_40 = 0x10;
  i960_ld8(local_76,g7 + 0x1b0);
  local_58 = (uint)local_76[0];
  i960_ld32(&local_3c,local_58 * 4 + 0x64988);
  do {
    i960_ld32(&local_54,local_3c);
    i960_ld32(&local_50,local_3c + 8);
    i960_ldt((void *)(iVar1 + 0x40),local_3c + 0xc);
    if (local_54 < 10) {
      if (local_54 == 9) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    if (((((local_24 & 5) != 0) ||
         (i960_ld32(&local_38,g7 + 0x1a4), (local_38 & 0x4000) == 0)) ||
        ((local_38 & 0x10000) == 0)) && ((g4 & 1 << local_54) != 0)) {
      i960_ld8(&local_77,g7 + 4);
      local_38 = (uint)local_77;
      local_28 = 0x3a007474;
      cop_write(0x3a007474);
      cop_write(local_38);
      local_28 = local_54 * 0xc;
      cop_write(local_28);
      cop_write(local_50);
      cop_write(g0);
      cop_write(g1);
      cop_write(g2);
      cop_write(g5);
      local_28 = 0x9801313;
      cop_write(0x9801313);
      cop_write(local_28);
      cop_write(local_28);
      local_28 = cop_read();
      i960_ld32(&local_58,local_3c + 4);
      i960_ld32(&local_4c,g7 + 0x2068);
      if (local_4c < 2) {
        if (local_4c == 1) {
          local_24 = 2;
        }
        else {
          local_24 = 1;
        }
      }
      else {
        local_24 = 4;
      }
      if ((local_24 & 5) == 0) {
        if (local_54 == 0) {
          local_24 = 2;
        }
        else {
          local_24 = 4;
        }
        local_58 = 0;
        if ((local_24 & 5) == 0) {
          i960_ldt(&local_54,g7 + 0x2074);
          local_28 = 0x3800707;
          cop_write(0x3800707);
          cop_write(local_54);
          cop_write(local_50);
          cop_write(local_4c);
          local_58 = 0x195;
        }
      }
      g1 = 0;
      g0 = local_58;
      gc_set_obj();
      local_28 = 0x1000202;
      cop_write(0x1000202);
    }
    local_3c = local_3c + 0x18;
    if (local_40 < 2) {
      if (local_40 == 1) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
    }
    else {
      local_24 = 4;
    }
    local_40 = local_40 - 1;
  } while ((local_24 & 4) != 0);
  local_28 = 0x1000202;
  cop_write(0x1000202);
  local_28 = 0x800101;
  cop_write(0x800101);
  local_28 = 0x22004444;
  cop_write(0x22004444);
  local_28 = 0;
  cop_write(0);
  i960_ld16(local_68,local_3c);
  local_4c = (uint)local_68[0];
  if (local_4c == 0) {
    local_24 = 2;
  }
  else {
    local_24 = 4;
  }
  if ((local_24 & 2) == 0) {
    i960_ld16(&local_6a,g7 + 0x78a);
    local_54 = (uint)local_6a;
    if (local_54 == 0) {
      local_24 = 2;
    }
    else {
      local_24 = 4;
    }
    if ((local_24 & 2) == 0) {
      i960_ld32(&local_28,g7);
      if ((local_28 & 0x8000000) == 0) {
        i960_ld32(&local_58,g7 + 0xf00);
        local_2c = 0x34;
        local_28 = 0x9801313;
        local_58 = g7 + local_58 * 0x34 + 0xf34;
        cop_write(0x9801313);
        cop_write(local_28);
        cop_write(local_28);
        local_28 = cop_read();
        i960_ld16(&local_6c,g7 + 0x788);
        local_50 = (uint)local_6c;
        if ((g4 & 1 << local_50) != 0) {
          local_28 = 0x9801313;
          cop_write(0x9801313);
          cop_write(local_28);
          cop_write(local_28);
          cop_read();
          local_28 = 0x5800b0b;
          cop_write(0x5800b0b);
          local_28 = local_58;
          i960_ldt(auStack_34,local_58);
          cop_write3_from(auStack_34);
          i960_ldt(auStack_34,local_28 + 0xc);
          cop_write3_from(auStack_34);
          i960_ldt(auStack_34,local_28 + 0x18);
          cop_write3_from(auStack_34);
          i960_ldt(auStack_34,local_28 + 0x24);
          cop_write3_from(auStack_34);
          local_28 = 0x9801313;
          cop_write(0x9801313);
          cop_write(local_28);
          cop_write(local_28);
          cop_read();
          local_28 = 0x23004646;
          cop_write(0x23004646);
          cop_write(g5);
          local_28 = 0x9801313;
          cop_write(0x9801313);
          cop_write(local_28);
          cop_write(local_28);
          local_28 = cop_read();
          g1 = 0;
          g0 = local_4c;
          gc_set_obj();
        }
      }
      else {
        i960_ld16(&local_6e,local_3c + 2);
        local_4c = (uint)local_6e;
        i960_ld16(&local_70,local_3c + 4);
        local_48 = (uint)local_70;
        if (local_4c == 0) {
          local_24 = 2;
        }
        else {
          local_24 = 4;
        }
        if ((local_24 & 2) == 0) {
          i960_ld16(&local_72,g7 + 0x7a2);
          local_54 = (uint)local_72;
          if (local_54 == 0) {
            local_24 = 2;
          }
          else {
            local_24 = 4;
          }
          if ((local_24 & 2) == 0) {
            i960_ld16(&local_74,g7 + 0x7a0);
            local_50 = (uint)local_74;
            if ((g4 & 1 << local_50) != 0) {
              local_28 = 0x1b803737;
              cop_write(0x1b803737);
              i960_ld8(&local_78,g7 + 4);
              local_28 = (uint)local_78;
              cop_write(local_28);
              local_28 = local_50 * 0xc;
              cop_write(local_28);
              local_28 = 0x9801313;
              cop_write(0x9801313);
              cop_write(local_28);
              cop_write(local_28);
              cop_read();
              local_28 = 0x23004646;
              cop_write(0x23004646);
              cop_write(g5);
              i960_ld32(&local_28,g7);
              if ((local_28 & 0x40) != 0) {
                local_4c = local_48;
              }
              g1 = 0;
              g0 = local_4c;
              gc_set_obj();
            }
          }
        }
      }
    }
  }
  local_28 = 0x1000202;
  cop_write(0x1000202);
  g0 = 1;
  gc_set_mmode(0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

