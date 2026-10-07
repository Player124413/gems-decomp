/* GameCube native 8003a4a8 = i960 calc_unit_1 (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8003ade4) */
/* WARNING: Removing unreachable block (ram,0x8003ad34) */
/* WARNING: Removing unreachable block (ram,0x8003af84) */
/* WARNING: Removing unreachable block (ram,0x8003a740) */
/* WARNING: Removing unreachable block (ram,0x8003a788) */

undefined4 gc_calc_unit_1(int param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  byte local_88;
  byte local_87;
  byte local_86 [2];
  short local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  short local_78;
  short local_76;
  ushort local_74;
  ushort local_72;
  short local_70;
  ushort local_6e;
  ushort local_6c;
  short local_6a;
  short local_68;
  short local_66;
  short local_64;
  short local_62;
  short local_60;
  short local_5e [7];
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  float local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  iVar3 = i960_cpu();
  if (g1 < 3) {
    if (g1 == 2) {
      local_1c = 2;
    }
    else {
      local_1c = 1;
    }
  }
  else {
    local_1c = 4;
  }
  if ((local_1c & 5) == 0) {
    local_20 = 0x4000808;
    cop_write(0x4000808);
    i960_ld16(local_5e,g7 + 0xbe6);
    local_20 = (uint)local_5e[0];
    cop_write(local_20);
  }
  local_20 = 0x3000606;
  cop_write(0x3000606);
  i960_ldt(&local_2c,g6);
  cop_write3_from(&local_2c);
  local_20 = 0x1f803f3f;
  cop_write(0x1f803f3f);
  i960_ld16(&local_60,g5 + 4);
  local_2c = (uint)local_60;
  i960_ld16(&local_62,g5 + 2);
  local_28 = (uint)local_62;
  i960_ld16(&local_64,g5);
  local_24 = (uint)local_64;
  cop_write3_from(&local_2c);
  cop_read();
  g5 = g5 + 6;
  local_20 = 0x4800909;
  cop_write(0x4800909);
  i960_ld16(&local_66,g3 + 2);
  local_20 = (uint)local_66;
  cop_write(local_20);
  local_20 = 0x4000808;
  cop_write(0x4000808);
  i960_ld16(&local_68,g3);
  local_20 = (uint)local_68;
  cop_write(local_20);
  local_20 = 0x5000a0a;
  cop_write(0x5000a0a);
  i960_ld16(&local_6a,g3 + 4);
  local_20 = (uint)local_6a;
  cop_write(local_20);
  g3 = g3 + 6;
  i960_ld8(local_86,g7 + 0xbdc);
  local_50 = (uint)local_86[0];
  uVar4 = g1;
  if ((local_50 & 1 << uVar4) == 0) {
    if (uVar4 < 2) {
      if (uVar4 == 1) {
        local_1c = 2;
      }
      else {
        local_1c = 1;
      }
    }
    else {
      local_1c = 4;
    }
    if ((local_1c & 5) == 0) {
      i960_ld32(&local_24,g7 + 0x1a4);
      local_20 = local_24 & 0x16000;
      if (local_20 == 0) {
        local_1c = 2;
      }
      else {
        local_1c = 4;
      }
      if ((local_1c & 5) == 0) {
        local_20 = 0x20c;
        local_24 = local_24 & 0x20c;
        if (local_24 == 0) {
          local_1c = 2;
        }
        else {
          local_1c = 4;
        }
        if ((local_1c & 5) != 0) {
          local_20 = 0x35006a6a;
          cop_write(0x35006a6a);
          i960_ldt(&local_3c,g7 + 0xb0c);
          cop_write3_from(&local_3c);
          cop_read3_to(&local_3c);
          local_20 = 0x13802727;
          cop_write(0x13802727);
          cop_write((uint)local_3c);
          cop_write(local_34);
          uVar4 = cop_read();
          local_30 = (uint)(short)uVar4;
          i960_ld32(&local_20,g7);
          if ((local_20 & 0x40) != 0) {
            local_30 = -local_30;
          }
          local_44 = local_30;
          if ((int)local_30 < 1) {
            if (local_30 == 0) {
              local_1c = 2;
            }
            else {
              local_1c = 1;
            }
          }
          else {
            local_1c = 4;
          }
          if ((local_1c & 1) == 0) {
            local_2c = 0x2000;
            if ((int)local_30 < 0x2001) {
              if (local_30 == 0x2000) {
                local_1c = 2;
              }
              else {
                local_1c = 1;
              }
            }
            else {
              local_1c = 4;
            }
            if ((local_1c & 4) == 0) {
              local_30 = local_30 >> 1;
            }
            else {
              local_28 = 0x6000;
              if ((int)local_30 < 0x6001) {
                if (local_30 == 0x6000) {
                  local_1c = 2;
                }
                else {
                  local_1c = 1;
                }
              }
              else {
                local_1c = 4;
              }
              if ((local_1c & 4) != 0) goto LAB_8003aae4;
              local_30 = 0x1000;
            }
          }
          else {
            local_30 = 0;
          }
          i960_ld16(&local_70,g7 + 0xbe6);
          local_34 = (uint)local_70;
          i960_ld32(&local_20,g7);
          if ((local_20 & 0x40) != 0) {
            local_34 = -local_34;
          }
          local_3c = 3.58732e-43;
          local_38 = local_30 - local_34;
          if ((int)local_38 < 0x101) {
            if (local_38 == 0x100) {
              local_1c = 2;
            }
            else {
              local_1c = 1;
            }
          }
          else {
            local_1c = 0;
          }
          if (local_1c == 0) {
            local_40 = 0x1000;
            local_30 = local_34 + 0x100;
            if ((int)local_30 < 0x1001) {
              if (local_30 == 0x1000) {
                local_1c = 2;
              }
              else {
                local_1c = 1;
              }
            }
            else {
              local_1c = 4;
            }
            fVar2 = local_3c;
            if ((local_1c & 3) == 0) {
              local_30 = 0x1000;
            }
          }
          else {
            local_3c = -NAN;
            if ((int)local_38 < -0xff) {
              if (local_38 == 0xffffff00) {
                local_1c = 2;
              }
              else {
                local_1c = 1;
              }
            }
            else {
              local_1c = 4;
            }
            fVar2 = -NAN;
            if ((local_1c & 6) == 0) {
              local_30 = local_34 - 0x100;
              if ((int)local_30 < 1) {
                if (local_30 == 0) {
                  local_1c = 2;
                }
                else {
                  local_1c = 1;
                }
              }
              else {
                local_1c = 4;
              }
              fVar2 = local_3c;
              if ((local_1c & 6) == 0) {
                local_30 = 0;
              }
            }
          }
          local_3c = fVar2;
          i960_ld32(&local_20,g7);
          if ((local_20 & 0x40) != 0) {
            local_30 = -local_30;
          }
          local_7c = (undefined2)local_30;
          i960_st16(g7 + 0xbe6,(uint)&local_7c);
          goto LAB_8003aae4;
        }
      }
      local_30 = 0;
      local_7a = 0;
      i960_st16(g7 + 0xbe6,(uint)&local_7a);
    }
LAB_8003aae4:
    local_20 = 0x35006a6a;
    cop_write(0x35006a6a);
    i960_ldt(&local_3c,g4);
    cop_write3_from(&local_3c);
    cop_read3_to(&local_3c);
    if (g1 < 3) {
      if (g1 == 2) {
        local_1c = 2;
      }
      else {
        local_1c = 1;
      }
    }
    else {
      local_1c = 4;
    }
    if ((local_1c & 5) == 0) {
      i960_ld32(&local_20,g7);
      if ((local_20 & 0x200000) == 0) {
        if ((int)local_38 < 1) {
          if (local_38 == 0) {
            local_1c = 2;
          }
          else {
            local_1c = 1;
          }
        }
        else {
          local_1c = 4;
        }
        if ((local_1c & 6) == 0) {
          local_38 = 0;
          if ((int)local_3c < 1) {
            if (local_3c == 0.0) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            local_30 = 0xbf000000;
            if (local_3c <= -0.5) {
              if (local_3c == -0.5) {
                local_1c = 2;
              }
              else {
                local_1c = 1;
              }
            }
            else {
              local_1c = 4;
            }
            if ((local_1c & 1) == 0) {
              i960_ld16(&local_74,g0 + 4);
              local_2c = (uint)local_74;
              if (local_2c == 0) {
                local_1c = 2;
              }
              else {
                local_1c = 4;
              }
              if ((local_1c & 2) != 0) goto LAB_8003aec0;
            }
            goto LAB_8003ad48;
          }
          local_30 = 0x3f000000;
          if (local_3c <= 0.5) {
            if (local_3c == 0.5) {
              local_1c = 2;
            }
            else {
              local_1c = 1;
            }
          }
          else {
            local_1c = 4;
          }
          if ((local_1c & 4) != 0) goto LAB_8003ad48;
          i960_ld16(&local_72,g0 + 4);
          local_2c = (uint)local_72;
          local_28 = 0x8000;
          if (local_2c < 0x8000) {
            local_1c = 4;
          }
          else if (local_2c == 0x8000) {
            local_1c = 2;
          }
          else {
            local_1c = 1;
          }
          if ((local_1c & 2) == 0) goto LAB_8003ad48;
        }
        else {
LAB_8003ad48:
          local_20 = 0x13802727;
          cop_write(0x13802727);
          cop_write((uint)local_3c);
          cop_write(local_38);
          local_50 = cop_read();
          local_50 = -local_50;
          local_4c = local_50;
          i960_ld16(&local_76,g0 + 4);
          local_30 = (uint)local_76;
          local_4c = local_4c - local_30;
          local_2c = 0x800;
          i960_ld8(&local_87,g7 + 0x7d3);
          local_20 = (uint)local_87;
          if (local_20 == 0) {
            local_2c = 0x2000;
          }
          if ((int)local_2c < (int)local_4c) {
            local_1c = 4;
          }
          else if (local_2c == local_4c) {
            local_1c = 2;
          }
          else {
            local_1c = 1;
          }
          if ((local_1c & 1) == 0) {
            local_4c = local_2c;
          }
          else {
            local_28 = -local_2c;
            if ((int)local_28 < (int)local_4c) {
              local_1c = 4;
            }
            else if (local_28 == local_4c) {
              local_1c = 2;
            }
            else {
              local_1c = 1;
            }
            if ((local_1c & 6) == 0) {
              local_4c = local_28;
            }
          }
          local_4c = local_4c + local_30;
          local_7e = (undefined2)local_4c;
          i960_st16(g0 + 4,(uint)&local_7e);
        }
LAB_8003aec0:
        local_20 = 0x16802d2d;
        cop_write(0x16802d2d);
        cop_write((uint)local_3c);
        cop_write(local_38);
        local_48 = cop_read();
        local_20 = 0x13802727;
        cop_write(0x13802727);
        cop_write(local_48);
        cop_write(local_34);
        uVar4 = cop_read();
        local_48 = (uint)(short)uVar4;
        local_44 = local_48;
        i960_ld16(&local_78,g0 + 2);
        g2 = (int)local_78;
        local_2c = 0x400;
        local_48 = local_48 - g2;
        i960_ld8(&local_88,g7 + 0x7d3);
        local_20 = (uint)local_88;
        if (local_20 == 0) {
          local_2c = 0x2000;
        }
        if ((int)local_2c < (int)local_48) {
          bVar1 = false;
        }
        else if (local_2c == local_48) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_28 = -local_2c;
          if ((int)local_28 < (int)local_48) {
            local_1c = 4;
          }
          else if (local_28 == local_48) {
            local_1c = 2;
          }
          else {
            local_1c = 0;
          }
          if (local_1c == 0) {
            local_48 = local_28;
          }
        }
        else {
          local_48 = local_2c;
        }
        local_48 = local_48 + g2;
        local_2c = 0x2000;
        if ((int)local_48 < 0x2001) {
          if (local_48 == 0x2000) {
            local_1c = 2;
          }
          else {
            local_1c = 1;
          }
        }
        else {
          local_1c = 4;
        }
        if ((local_1c & 1) == 0) {
          local_48 = 0x2000;
          uVar4 = local_28;
        }
        else {
          local_28 = 0xffffe000;
          if ((int)local_48 < -0x1fff) {
            if (local_48 == 0xffffe000) {
              local_1c = 2;
            }
            else {
              local_1c = 1;
            }
          }
          else {
            local_1c = 4;
          }
          uVar4 = 0xffffe000;
          if ((local_1c & 6) == 0) {
            local_48 = 0xffffe000;
            uVar4 = local_28;
          }
        }
        local_28 = uVar4;
        local_80 = (undefined2)local_48;
        i960_st16(g0 + 2,(uint)&local_80);
        goto LAB_8003b1e4;
      }
      local_20 = local_20 & 0xffdfffff;
      i960_st32(g7,(uint)&local_20);
    }
    local_20 = 0x13802727;
    cop_write(0x13802727);
    cop_write((uint)local_3c);
    cop_write(local_38);
    uVar4 = cop_read();
    local_4c = -(int)(short)uVar4;
    local_82 = (undefined2)local_4c;
    i960_st16(g0 + 4,(uint)&local_82);
    local_20 = 0x16802d2d;
    cop_write(0x16802d2d);
    cop_write((uint)local_3c);
    cop_write(local_38);
    local_48 = cop_read();
    local_20 = 0x13802727;
    cop_write(0x13802727);
    cop_write(local_48);
    cop_write(local_34);
    uVar4 = cop_read();
    local_84 = (short)uVar4;
    local_48 = (uint)local_84;
    i960_st16(g0 + 2,(uint)&local_84);
  }
  else {
    i960_ld16(&local_6c,g0 + 4);
    local_4c = (uint)local_6c;
    i960_ld16(&local_6e,g0 + 2);
    local_48 = (uint)local_6e;
  }
  local_20 = 0x5000a0a;
  cop_write(0x5000a0a);
  cop_write(local_4c);
  local_20 = 0x4800909;
  cop_write(0x4800909);
  cop_write(local_48);
LAB_8003b1e4:
  g6 = g6 + 0xc;
  g4 = g4 + 0xc;
  g0 = g0 + 6;
  g1 = g1 + 1;
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

