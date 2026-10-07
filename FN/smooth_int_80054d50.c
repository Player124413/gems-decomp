/* GameCube native 80054d50 = i960 smooth_int (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x800552cc) */
/* WARNING: Removing unreachable block (ram,0x800555e8) */
/* WARNING: Removing unreachable block (ram,0x8005508c) */
/* WARNING: Removing unreachable block (ram,0x80054ef4) */
/* WARNING: Removing unreachable block (ram,0x80054dc0) */
/* WARNING: Removing unreachable block (ram,0x80054f4c) */
/* WARNING: Removing unreachable block (ram,0x800550d4) */
/* WARNING: Removing unreachable block (ram,0x80055738) */

undefined4 gc_smooth_int(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  byte local_a3;
  byte local_a2;
  byte local_a1;
  byte local_a0;
  byte local_9f;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  short local_8c;
  short local_8a;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  ushort local_6e;
  ushort local_6c [8];
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  iVar2 = i960_cpu();
  local_5c = 0;
  local_8e = 0;
  i960_st16(g7 + 0xbe2,(uint)&local_8e);
  local_2c = ram_rd8(0x508008);
  local_2c = local_2c & 0xff;
  if (local_2c == 0) {
    local_28 = 2;
  }
  else {
    local_28 = 4;
  }
  if (((((local_28 & 5) != 0) ||
       (i960_ld32(&local_2c,g7), (local_2c & 0x4000000) == 0)) ||
      (i960_ld32(&local_2c,g7 + 0x70c), (local_2c & 2) != 0)) ||
     (i960_ld32(&local_2c,g7 + 0x860), (local_2c & 4) != 0)) goto LAB_8005510c;
  i960_ld8(&local_9f,g7 + 0xbe4);
  local_54 = (uint)local_9f;
  if (local_54 < 2) {
    if (local_54 == 1) {
      local_28 = 2;
    }
    else {
      local_28 = 1;
    }
  }
  else {
    local_28 = 4;
  }
  if ((local_28 & 2) != 0) goto LAB_8005510c;
  i960_ld16(local_6c,g7 + 0x800);
  local_50 = (uint)local_6c[0];
  i960_ld32(&local_54,g7 + 0x1a4);
  if ((local_54 & 0x20000) == 0) {
    i960_ld32(&local_2c,g7 + 0x804);
    local_30 = 0x40000;
    local_2c = local_2c & 0x40000;
    if (local_2c == 0) {
      local_28 = 2;
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 5) != 0) goto LAB_800550e8;
    i960_ld32(&local_2c,g7 + 0x804);
    local_30 = 0x80000;
    local_2c = local_2c & 0x80000;
    if (local_2c == 0) {
      local_28 = 2;
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 5) != 0) goto LAB_800550f4;
    i960_ld32(&local_34,g7 + 0xc30);
    local_34 = local_34 & 0x8040;
    local_38 = 0x8040;
    if (local_34 < 0x8041) {
      if (local_34 == 0x8040) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 2) != 0) goto LAB_8005510c;
    i960_ld8(&local_a0,g7 + 0x814);
    local_58 = (uint)local_a0;
    local_30 = 4;
    if (local_58 < 5) {
      if (local_58 == 4) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 2) != 0) goto LAB_8005510c;
    local_38 = 0x7f;
    if (local_58 < 0x80) {
      if (local_58 == 0x7f) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
LAB_800550f4:
      local_5c = 1;
    }
    else {
      local_2c = 0x4000000;
      local_30 = local_54 & 0x4000000;
      if (local_30 == 0) {
        local_2c = 0x6600;
        local_30 = local_54 & 0x6600;
        if (local_30 != 0) goto LAB_800550f4;
      }
LAB_800550e8:
      local_5c = 3;
    }
  }
  else {
    local_5c = 2;
  }
  local_4c = local_50;
  if (local_50 < 3) {
    if (local_50 == 2) {
      local_28 = 2;
    }
    else {
      local_28 = 1;
    }
  }
  else {
    local_28 = 4;
  }
  if ((local_28 & 3) != 0) {
LAB_8005510c:
    local_a4 = (undefined1)local_5c;
    i960_st8(g7 + 0xbe5,(uint)&local_a4);
    local_5c = 0;
    local_a5 = 0;
    i960_st8(g7 + 0xbdd,(uint)&local_a5);
    local_a6 = (undefined1)local_5c;
    i960_st8(g7 + 0xbe4,(uint)&local_a6);
    if (param_1 != 0) {
      i960_ret();
    }
    return 0;
  }
  if (local_50 < 5) {
    if (local_50 == 4) {
      local_28 = 2;
    }
    else {
      local_28 = 1;
    }
  }
  else {
    local_28 = 4;
  }
  if ((local_28 & 3) == 0) {
    if (local_50 < 9) {
      if (local_50 == 8) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 3) == 0) {
      if (local_50 < 0x11) {
        if (local_50 == 0x10) {
          local_28 = 2;
        }
        else {
          local_28 = 1;
        }
      }
      else {
        local_28 = 4;
      }
      if ((local_28 & 3) == 0) {
        local_48 = 1.12104e-44;
        goto LAB_80055280;
      }
    }
  }
  local_48 = 5.60519e-45;
LAB_80055280:
  local_4c = local_50 - (int)local_48;
  i960_ld8(&local_a1,g7 + 0xa00);
  local_2c = (uint)local_a1;
  if (local_2c == 0) {
    local_28 = 2;
  }
  else {
    local_28 = 4;
  }
  if ((local_28 & 2) == 0) {
    i960_ld16(&local_6e,g7 + 0x808);
    local_34 = (uint)local_6e;
    if (local_4c < local_34) {
      local_28 = 4;
    }
    else if (local_4c == local_34) {
      local_28 = 2;
    }
    else {
      local_28 = 1;
    }
    if ((local_28 & 3) == 0) {
      local_5c = local_5c & 0xfffffffd;
    }
  }
  i960_ld8(&local_a2,g7 + 0xbe5);
  local_30 = (uint)local_a2;
  if ((local_a2 & 2) != 0) {
    i960_ld8(&local_a3,g7 + 0xbdd);
    local_34 = (uint)local_a3;
    if ((local_a3 & 2) != 0) {
      local_5c = local_5c & 0xfffffffe;
    }
  }
  local_2c = 0;
  local_a7 = (undefined1)local_5c;
  i960_st8(g7 + 0xbdd,(uint)&local_a7);
  local_90 = SUB42(local_48,0);
  i960_st16(g7 + 0xbde,(uint)&local_90);
  local_92 = (undefined2)local_4c;
  i960_st16(g7 + 0xbe0,(uint)&local_92);
  local_a8 = (undefined1)local_2c;
  i960_st8(g7 + 0xbe5,(uint)&local_a8);
  if (local_5c < 3) {
    if (local_5c == 2) {
      local_28 = 2;
    }
    else {
      local_28 = 1;
    }
  }
  else {
    local_28 = 4;
  }
  if ((local_28 & 2) == 0) {
    i960_ld32(&local_50,g7 + 0xbd8);
    g5 = 0x50e000;
    gc_get_start_value(0);
    local_3c = local_50 + 0x690;
    local_40 = 7.427532e-39;
    local_2c = 0x14;
    do {
      i960_ldt(&local_38,local_3c);
      i960_stt((uint)local_40,&local_38);
      local_3c = local_3c + 0xc;
      local_40 = (float)((int)local_40 + 0xc);
      if (local_2c < 2) {
        if (local_2c == 1) {
          local_28 = 2;
        }
        else {
          local_28 = 1;
        }
      }
      else {
        local_28 = 4;
      }
      local_2c = local_2c - 1;
    } while ((local_28 & 4) != 0);
    local_40 = (float)(local_50 + 0x690);
    local_3c = 0x50e000;
    local_2c = 0x14;
    do {
      i960_ldt(&local_38,local_3c);
      i960_stt((uint)local_40,&local_38);
      local_3c = local_3c + 0xc;
      local_40 = (float)((int)local_40 + 0xc);
      if (local_2c < 2) {
        if (local_2c == 1) {
          local_28 = 2;
        }
        else {
          local_28 = 1;
        }
      }
      else {
        local_28 = 4;
      }
      local_2c = local_2c - 1;
    } while ((local_28 & 4) != 0);
    local_40 = 1.12104e-44;
    local_30 = ram_rd32(0x50e090);
    local_34 = ram_rd32(0x50e098);
    local_2c = local_30 | local_34;
    if (local_2c == 0) {
      local_28 = 2;
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 2) == 0) {
      local_38 = 0x50e090;
      do {
        i960_ld32(&local_3c,local_38);
        local_2c = 0xa001414;
        cop_write(0xa001414);
        cop_write(local_3c);
        cop_write(local_30);
        local_3c = cop_read();
        i960_st32(local_38,(uint)&local_3c);
        i960_ld32(&local_3c,local_38 + 8);
        local_2c = 0xa001414;
        cop_write(0xa001414);
        cop_write(local_3c);
        cop_write(local_34);
        local_3c = cop_read();
        i960_st32(local_38 + 8,(uint)&local_3c);
        local_38 = local_38 + 0xc;
        if ((uint)local_40 < 2) {
          if (local_40 == 1.4013e-45) {
            local_28 = 2;
          }
          else {
            local_28 = 1;
          }
        }
        else {
          local_28 = 4;
        }
        local_40 = (float)((int)local_40 - 1);
      } while ((local_28 & 4) != 0);
    }
    local_40 = 1.12104e-44;
    local_30 = ram_rd32(0x50e180);
    local_34 = ram_rd32(0x50e188);
    local_2c = local_30 | local_34;
    if (local_2c == 0) {
      local_28 = 2;
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 2) == 0) {
      local_38 = 0x50e180;
      do {
        i960_ld32(&local_3c,local_38);
        local_2c = 0xa001414;
        cop_write(0xa001414);
        cop_write(local_3c);
        cop_write(local_30);
        local_3c = cop_read();
        i960_st32(local_38,(uint)&local_3c);
        i960_ld32(&local_3c,local_38 + 8);
        local_2c = 0xa001414;
        cop_write(0xa001414);
        cop_write(local_3c);
        cop_write(local_34);
        local_3c = cop_read();
        i960_st32(local_38 + 8,(uint)&local_3c);
        local_38 = local_38 + 0xc;
        if ((uint)local_40 < 2) {
          if (local_40 == 1.4013e-45) {
            local_28 = 2;
          }
          else {
            local_28 = 1;
          }
        }
        else {
          local_28 = 4;
        }
        local_40 = (float)((int)local_40 + -1);
      } while ((local_28 & 4) != 0);
    }
    i960_ld32(&local_2c,g7 + 0xc30);
    if (((local_54 & 0x100000) != 0) || ((local_2c & 0x40) != 0)) {
      local_2c = 0x800101;
      cop_write(0x800101);
      local_2c = 0x1800303;
      cop_write(0x1800303);
      local_2c = 0x1f803f3f;
      cop_write(0x1f803f3f);
      iVar3 = ram_rd16s(0x50e038);
      local_38 = (uint)(short)iVar3;
      iVar3 = ram_rd16s(0x50e034);
      local_34 = (uint)(short)iVar3;
      iVar3 = ram_rd16s(0x50e030);
      local_30 = (uint)(short)iVar3;
      cop_write3_from(&local_38);
      cop_read();
      local_2c = 0x5000a0a;
      cop_write(0x5000a0a);
      i960_ld16(&local_70,g7 + 0xc04);
      local_2c = -(int)local_70;
      cop_write(local_2c);
      local_2c = 0x4000808;
      cop_write(0x4000808);
      i960_ld16(&local_72,g7 + 0xc00);
      local_2c = -(int)local_72;
      cop_write(local_2c);
      local_2c = 0x4800909;
      cop_write(0x4800909);
      i960_ld16(&local_74,g7 + 0xc02);
      local_2c = -(int)local_74;
      cop_write(local_2c);
      local_2c = 0x4000808;
      cop_write(0x4000808);
      i960_ld16(&local_76,g7 + 0x140);
      local_2c = -(int)local_76;
      cop_write(local_2c);
      local_2c = 0x4800909;
      cop_write(0x4800909);
      i960_ld16(&local_78,g7 + 0x142);
      local_2c = -(int)local_78;
      cop_write(local_2c);
      local_2c = 0x5000a0a;
      cop_write(0x5000a0a);
      i960_ld16(&local_7a,g7 + 0x144);
      local_2c = -(int)local_7a;
      cop_write(local_2c);
      g0 = 8;
      local_40 = 7.427734e-39;
      do {
        i960_ld32(&local_34,(uint)local_40);
        local_38 = 0;
        i960_ld32(&local_3c,(int)local_40 + 8);
        local_2c = 0x14802929;
        cop_write(0x14802929);
        cop_write(local_34);
        cop_write(local_38);
        cop_write(local_3c);
        local_34 = cop_read();
        local_38 = cop_read();
        local_3c = cop_read();
        i960_st32((uint)local_40,(uint)&local_34);
        i960_st32((int)local_40 + 8,(uint)&local_3c);
        local_40 = (float)((int)local_40 + 0xc);
        if (g0 < 2) {
          if (g0 == 1) {
            local_28 = 2;
          }
          else {
            local_28 = 1;
          }
        }
        else {
          local_28 = 4;
        }
        g0 = g0 + -1;
      } while ((local_28 & 4) != 0);
      local_2c = 0x1000202;
      cop_write(0x1000202);
    }
    i960_ld32(&local_2c,g7 + 0xc30);
    gc_unit_smooth_cancel_front(0);
    if ((uint)local_48 < 9) {
      if (local_48 == 1.12104e-44) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
    }
    else {
      local_28 = 4;
    }
    if ((local_28 & 2) == 0) {
      if ((uint)local_48 < 5) {
        if (local_48 == 5.60519e-45) {
          local_28 = 2;
        }
        else {
          local_28 = 1;
        }
      }
      else {
        local_28 = 4;
      }
      if ((local_28 & 2) == 0) {
        local_48 = 1.4013e-45;
      }
      else {
        local_48 = 2.8026e-45;
      }
    }
    else {
      local_48 = 4.2039e-45;
    }
    local_2c = 0x800101;
    cop_write(0x800101);
    local_58 = 0x50e000;
    local_54 = g7 + 0xbe8;
    local_34 = 0x50e0f0;
    local_38 = local_50;
    local_3c = 0xc;
    i960_ld32((void *)(iVar2 + 0x50),g7);
    i960_ld32(&local_40,g7 + 0x1a4);
    i960_ld32(&local_44,g7 + 0xc30);
    g3 = 0;
    do {
      if ((((uint)local_40 & 0x100000) == 0) && (((uint)local_44 & 0x40) == 0)) {
LAB_80055ccc:
        local_2c = 0x2a005454;
        cop_write(0x2a005454);
        i960_ld16(&local_7c,local_58);
        g0 = (int)local_7c;
        g0 = -g0;
        i960_ld16(&local_7e,local_58 + 4);
        g1 = (int)local_7e;
        g1 = -g1;
        i960_ld16(&local_80,local_58 + 8);
        g2 = (int)local_80;
        g2 = -g2;
        cop_write3_from(iVar2 + 0x40);
        i960_ld16(&local_82,local_34 + 8);
        g0 = (int)local_82;
        i960_ld16(&local_84,local_34 + 4);
        g1 = (int)local_84;
        i960_ld16(&local_86,local_34);
        g2 = (int)local_86;
        cop_write3_from(iVar2 + 0x40);
        i960_ld16(&local_88,local_54 + 2);
        g0 = (int)local_88;
        i960_ld16(&local_8a,local_54);
        g1 = (int)local_8a;
        i960_ld16(&local_8c,local_54 + 4);
        g2 = (int)local_8c;
        cop_write3_from(iVar2 + 0x40);
        uVar4 = cop_read();
        g0 = (int)(short)uVar4;
        uVar4 = cop_read();
        g1 = (int)(short)uVar4;
        uVar4 = cop_read();
        g2 = (int)(short)uVar4;
        g0 = -g0;
        g0 = g0 >> (int)local_48;
        local_9a = (undefined2)g0;
        i960_st16(local_38 + 4,(uint)&local_9a);
        g1 = g1 >> (int)local_48;
        local_9c = (undefined2)g1;
        i960_st16(local_38,(uint)&local_9c);
        g2 = -g2;
        g2 = g2 >> (int)local_48;
        local_9e = (undefined2)g2;
        i960_st16(local_38 + 8,(uint)&local_9e);
      }
      else {
        if (local_3c < 9) {
          if (local_3c == 8) {
            local_28 = 2;
          }
          else {
            local_28 = 1;
          }
        }
        else {
          local_28 = 4;
        }
        if ((local_28 & 1) != 0) goto LAB_80055ccc;
        local_94 = (undefined2)g3;
        i960_st16(local_38,(uint)&local_94);
        local_96 = (undefined2)g3;
        i960_st16(local_38 + 4,(uint)&local_96);
        local_98 = (undefined2)g3;
        i960_st16(local_38 + 8,(uint)&local_98);
      }
      local_38 = local_38 + 0xc;
      local_34 = local_34 + 0xc;
      local_58 = local_58 + 0xc;
      local_54 = local_54 + 6;
      if (local_3c < 2) {
        if (local_3c == 1) {
          local_28 = 2;
        }
        else {
          local_28 = 1;
        }
      }
      else {
        local_28 = 4;
      }
      local_3c = local_3c - 1;
    } while ((local_28 & 4) != 0);
    local_48 = (float)(1 << (int)local_48);
    local_2c = 0xb801717;
    cop_write(0xb801717);
    cop_write((uint)local_48);
    local_48 = (float)cop_read();
    local_30 = 0x3f800000;
    local_3c = 0x18;
    local_48 = 1.0 / local_48;
    do {
      i960_ld32(&local_40,local_58);
      i960_ld32(&local_44,local_34);
      local_40 = local_48 * (local_44 - local_40);
      i960_st32(local_38,(uint)&local_40);
      local_38 = local_38 + 4;
      local_34 = local_34 + 4;
      local_58 = local_58 + 4;
      if (local_3c < 2) {
        if (local_3c == 1) {
          local_28 = 2;
        }
        else {
          local_28 = 1;
        }
      }
      else {
        local_28 = 4;
      }
      local_3c = local_3c - 1;
    } while ((local_28 & 4) != 0);
    local_2c = 0x1000202;
    cop_write(0x1000202);
  }
  if (param_1 == 0) {
    return 0;
  }
  i960_ret();
  return 0;
}

