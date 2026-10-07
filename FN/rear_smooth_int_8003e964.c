/* GameCube native 8003e964 = i960 rear_smooth_int (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8003ea68) */
/* WARNING: Removing unreachable block (ram,0x8003ecf8) */
/* WARNING: Removing unreachable block (ram,0x8003ee48) */

undefined4 gc_rear_smooth_int(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined1 local_d5;
  byte local_d4;
  byte local_d3;
  byte local_d2 [2];
  undefined2 local_d0;
  undefined2 local_ce;
  undefined2 local_cc;
  short local_ca;
  short local_c8;
  short local_c6;
  short local_c4;
  short local_c2;
  short local_c0;
  short local_be;
  short local_bc;
  short local_ba;
  ushort local_b8;
  short local_b6;
  ushort local_b4 [10];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_8c [11];
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  float local_50;
  float local_48;
  float local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  iVar2 = i960_cpu();
  i960_ld8(local_d2,g7 + 0xbe4);
  local_58 = (uint)local_d2[0];
  if (local_58 < 2) {
    if (local_58 == 1) {
      local_2c = 2;
    }
    else {
      local_2c = 1;
    }
  }
  else {
    local_2c = 4;
  }
  if ((local_2c & 2) != 0) {
    i960_st8(g7 + 0xbe5,(uint)&local_d6);
    local_60 = 0;
    local_d7 = 0;
    i960_st8(g7 + 0xbdd,(uint)&local_d7);
    local_d8 = (undefined1)local_60;
    i960_st8(g7 + 0xbe4,(uint)&local_d8);
    if (param_1 == 0) {
      return 0;
    }
    i960_ret();
    return 0;
  }
  i960_ld32(&local_58,g7 + 0x1a4);
  i960_ld32(&local_54,g7 + 0xbd8);
  i960_ld16(local_b4,g7 + 0xbe0);
  local_50 = (float)(uint)local_b4[0];
  g5 = 0x50e0f0;
  gc_get_end_value(0);
  i960_ld8(&local_d3,g7 + 0x814);
  local_40 = (uint)local_d3;
  local_30 = 0;
  if (local_40 == 0) {
    local_2c = 2;
  }
  else {
    local_2c = 4;
  }
  if ((local_2c & 2) == 0) {
    local_30 = 0x80;
    if (local_40 < 0x81) {
      if (local_40 == 0x80) {
        local_2c = 2;
      }
      else {
        local_2c = 1;
      }
    }
    else {
      local_2c = 4;
    }
    if ((local_2c & 2) == 0) {
      local_30 = 3;
      if (local_40 < 4) {
        if (local_40 == 3) {
          local_2c = 2;
        }
        else {
          local_2c = 1;
        }
      }
      else {
        local_2c = 4;
      }
      if ((local_2c & 2) == 0) {
        local_30 = 4;
        if (local_40 < 5) {
          if (local_40 == 4) {
            local_2c = 2;
          }
          else {
            local_2c = 1;
          }
        }
        else {
          local_2c = 4;
        }
        if ((local_2c & 2) == 0) {
          local_30 = 0x83;
          if (local_40 < 0x84) {
            if (local_40 == 0x83) {
              local_2c = 2;
            }
            else {
              local_2c = 1;
            }
          }
          else {
            local_2c = 4;
          }
          if ((local_2c & 2) == 0) {
            i960_ld8(&local_d4,g7 + 0xbdd);
            local_34 = local_d4 & 0xfffffffd;
            local_d5 = (undefined1)local_34;
            i960_st8(g7 + 0xbdd,(uint)&local_d5);
            goto LAB_8003f668;
          }
          g0 = local_54 + 0x4b0;
        }
        else {
          g0 = local_54 + 0x5a0;
        }
      }
      else {
        g0 = local_54 + 0x3c0;
      }
    }
    else {
      g0 = local_54 + 0x2d0;
    }
  }
  else {
    g0 = local_54 + 0x1e0;
  }
  local_40 = 0x14;
  local_44 = 7.427196e-39;
  do {
    i960_ldt(&local_3c,g0);
    i960_stt((uint)local_44,&local_3c);
    g0 = g0 + 0xc;
    local_44 = (float)((int)local_44 + 0xc);
    if (local_40 < 2) {
      if (local_40 == 1) {
        local_2c = 2;
      }
      else {
        local_2c = 1;
      }
    }
    else {
      local_2c = 4;
    }
    local_40 = local_40 - 1;
  } while ((local_2c & 4) != 0);
  local_44 = 1.12104e-44;
  local_34 = ram_rd32(0x50e180);
  local_38 = ram_rd32(0x50e188);
  local_30 = local_34 | local_38;
  if (local_30 == 0) {
    local_2c = 2;
  }
  else {
    local_2c = 4;
  }
  if ((local_2c & 2) == 0) {
    local_3c = 0x50e180;
    do {
      i960_ld32(&local_40,local_3c);
      local_30 = 0xa001414;
      cop_write(0xa001414);
      cop_write(local_40);
      cop_write(local_34);
      local_40 = cop_read();
      i960_st32(local_3c,(uint)&local_40);
      i960_ld32(&local_40,local_3c + 8);
      local_30 = 0xa001414;
      cop_write(0xa001414);
      cop_write(local_40);
      cop_write(local_38);
      local_40 = cop_read();
      i960_st32(local_3c + 8,(uint)&local_40);
      local_3c = local_3c + 0xc;
      if ((uint)local_44 < 2) {
        if (local_44 == 1.4013e-45) {
          local_2c = 2;
        }
        else {
          local_2c = 1;
        }
      }
      else {
        local_2c = 4;
      }
      local_44 = (float)((int)local_44 - 1);
    } while ((local_2c & 4) != 0);
  }
  local_44 = 1.12104e-44;
  local_34 = ram_rd32(0x50e090);
  local_38 = ram_rd32(0x50e098);
  local_30 = local_34 | local_38;
  if (local_30 == 0) {
    local_2c = 2;
  }
  else {
    local_2c = 4;
  }
  if ((local_2c & 2) == 0) {
    local_3c = 0x50e090;
    do {
      i960_ld32(&local_40,local_3c);
      local_30 = 0xa001414;
      cop_write(0xa001414);
      cop_write(local_40);
      cop_write(local_34);
      local_40 = cop_read();
      i960_st32(local_3c,(uint)&local_40);
      i960_ld32(&local_40,local_3c + 8);
      local_30 = 0xa001414;
      cop_write(0xa001414);
      cop_write(local_40);
      cop_write(local_38);
      local_40 = cop_read();
      i960_st32(local_3c + 8,(uint)&local_40);
      local_3c = local_3c + 0xc;
      if ((uint)local_44 < 2) {
        if (local_44 == 1.4013e-45) {
          local_2c = 2;
        }
        else {
          local_2c = 1;
        }
      }
      else {
        local_2c = 4;
      }
      local_44 = (float)((int)local_44 + -1);
    } while ((local_2c & 4) != 0);
  }
  local_34 = 0;
  i960_ld32(&local_30,g7 + 0x804);
  if ((local_30 & 0x200000) != 0) {
    local_34 = local_34 ^ 1;
  }
  i960_ld32(&local_38,g7);
  if ((local_38 & 0x40) != 0) {
    local_34 = local_34 ^ 1;
  }
  if ((local_34 & 1) != 0) {
    g5 = 0x50e000;
    gc_set_mirror(0);
  }
  if ((local_58 & 0x40) != 0) {
    i960_ld16(&local_b6,g7 + 0x812);
    local_48 = (float)(int)local_b6;
    local_30 = 0x800101;
    cop_write(0x800101);
    local_30 = 0x1800303;
    cop_write(0x1800303);
    local_30 = 0x4800909;
    cop_write(0x4800909);
    cop_write((uint)local_48);
    g0 = 8;
    local_44 = 7.427398e-39;
    do {
      i960_ld32(&local_38,(uint)local_44);
      local_3c = 0;
      i960_ld32(&local_40,(int)local_44 + 8);
      local_30 = 0x14802929;
      cop_write(0x14802929);
      cop_write(local_38);
      cop_write(local_3c);
      cop_write(local_40);
      local_38 = cop_read();
      local_3c = cop_read();
      local_40 = cop_read();
      i960_st32((uint)local_44,(uint)&local_38);
      i960_st32((int)local_44 + 8,(uint)&local_40);
      local_44 = (float)((int)local_44 + 0xc);
      if (g0 < 2) {
        if (g0 == 1) {
          local_2c = 2;
        }
        else {
          local_2c = 1;
        }
      }
      else {
        local_2c = 4;
      }
      g0 = g0 + -1;
    } while ((local_2c & 4) != 0);
    local_30 = 0x1000202;
    cop_write(0x1000202);
    iVar3 = ram_rd16s(0x50e034);
    local_30 = (int)local_48 + (int)(short)iVar3;
    ram_wr16(0x50e034,local_30 & 0xffff);
    iVar3 = ram_rd16s(0x50e028);
    local_30 = (int)local_48 + (int)(short)iVar3;
    ram_wr16(0x50e028,local_30 & 0xffff);
    iVar3 = ram_rd16s(0x50e01c);
    local_30 = (int)local_48 + (int)(short)iVar3;
    ram_wr16(0x50e01c,local_30 & 0xffff);
  }
  iVar3 = i960_cpu();
  local_9c = 0x50e0f0;
  local_a0 = 0x50e000;
  i960_ld32(local_8c,g7 + 0x860);
  gc_unit_smooth_cancel_rear(0,local_a0,local_9c,local_8c[0]);
  i960_ld16(&local_b8,g7 + 0x800);
  g6 = (uint)local_b8;
  uVar1 = g6 - (int)local_50;
  if (uVar1 < 9) {
    if (uVar1 == 8) {
      local_2c = 2;
    }
    else {
      local_2c = 1;
    }
  }
  else {
    local_2c = 4;
  }
  if ((local_2c & 2) == 0) {
    if (uVar1 < 5) {
      if (uVar1 == 4) {
        local_2c = 2;
      }
      else {
        local_2c = 1;
      }
    }
    else {
      local_2c = 4;
    }
    if ((local_2c & 2) == 0) {
      local_50 = 1.4013e-45;
    }
    else {
      local_50 = 2.8026e-45;
    }
  }
  else {
    local_50 = 4.2039e-45;
  }
  local_30 = 0x800101;
  cop_write(0x800101);
  local_5c = 0x50e0f0;
  local_3c = local_54 + 0xf0;
  local_58 = g7 + 0xbe8;
  local_38 = 0x50e000;
  local_40 = 0xc;
  i960_ld32((void *)(iVar2 + 0x50),g7);
  i960_ld32(&local_44,g7 + 0x1a4);
  i960_ld32(&local_48,g7 + 0xc30);
  g3 = 0;
  do {
    local_30 = 0x2a805555;
    cop_write(0x2a805555);
    i960_ld16(&local_ba,local_58 + 4);
    g0 = (int)local_ba;
    i960_ld16(&local_bc,local_58);
    g1 = (int)local_bc;
    i960_ld16(&local_be,local_58 + 2);
    g2 = (int)local_be;
    cop_write3_from(iVar2 + 0x40);
    i960_ld16(&local_c0,local_5c);
    g0 = (int)local_c0;
    g0 = -g0;
    i960_ld16(&local_c2,local_5c + 4);
    g1 = (int)local_c2;
    g1 = -g1;
    i960_ld16(&local_c4,local_5c + 8);
    g2 = (int)local_c4;
    g2 = -g2;
    cop_write3_from(iVar2 + 0x40);
    i960_ld16(&local_c6,local_38 + 8);
    g0 = (int)local_c6;
    i960_ld16(&local_c8,local_38 + 4);
    g1 = (int)local_c8;
    i960_ld16(&local_ca,local_38);
    g2 = (int)local_ca;
    cop_write3_from(iVar2 + 0x40);
    uVar1 = cop_read();
    g0 = (int)(short)uVar1;
    uVar1 = cop_read();
    g1 = (int)(short)uVar1;
    uVar1 = cop_read();
    g2 = (int)(short)uVar1;
    g0 = -g0;
    g0 = g0 >> (int)local_50;
    local_cc = (undefined2)g0;
    i960_st16(local_3c + 4,(uint)&local_cc);
    g1 = g1 >> (int)local_50;
    local_ce = (undefined2)g1;
    i960_st16(local_3c,(uint)&local_ce);
    g2 = -g2;
    g2 = g2 >> (int)local_50;
    local_d0 = (undefined2)g2;
    i960_st16(local_3c + 8,(uint)&local_d0);
    local_3c = local_3c + 0xc;
    local_38 = local_38 + 0xc;
    local_5c = local_5c + 0xc;
    local_58 = local_58 + 6;
    if (local_40 < 2) {
      if (local_40 == 1) {
        local_2c = 2;
      }
      else {
        local_2c = 1;
      }
    }
    else {
      local_2c = 4;
    }
    local_40 = local_40 - 1;
  } while ((local_2c & 4) != 0);
  local_50 = (float)(1 << (int)local_50);
  local_30 = 0xb801717;
  cop_write(0xb801717);
  cop_write((uint)local_50);
  local_50 = (float)cop_read();
  local_34 = 0x3f800000;
  local_40 = 0x18;
  local_50 = 1.0 / local_50;
  do {
    i960_ld32(&local_44,local_5c);
    i960_ld32(&local_48,local_38);
    local_44 = local_50 * (local_48 - local_44);
    i960_st32(local_3c,(uint)&local_44);
    local_3c = local_3c + 4;
    local_38 = local_38 + 4;
    local_5c = local_5c + 4;
    if (local_40 < 2) {
      if (local_40 == 1) {
        local_2c = 2;
      }
      else {
        local_2c = 1;
      }
    }
    else {
      local_2c = 4;
    }
    local_40 = local_40 - 1;
  } while ((local_2c & 4) != 0);
  local_30 = 0x1000202;
  cop_write(0x1000202);
LAB_8003f668:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

