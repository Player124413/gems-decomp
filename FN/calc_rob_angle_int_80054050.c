/* GameCube native 80054050 = i960 calc_rob_angle_int (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80054590) */
/* WARNING: Removing unreachable block (ram,0x80054654) */

undefined4 gc_calc_rob_angle_int(int param_1)

{
  int iVar1;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  byte local_a4;
  byte local_a3;
  byte local_a2;
  byte local_a1;
  byte local_a0;
  byte local_9f;
  byte local_9e;
  char local_9d;
  byte local_9c;
  byte local_9b;
  byte local_9a;
  byte local_99;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  ushort local_8a [7];
  float local_7c;
  uint local_78;
  float local_74;
  uint local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  uint local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  uint local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  
  iVar1 = i960_cpu();
  i960_ld8(&local_99,g7 + 0x84c);
  local_68 = (float)(uint)local_99;
  i960_ld8(&local_9a,g7 + 0x85b);
  local_64 = (float)(uint)local_9a;
  if ((uint)local_68 < (uint)local_64) {
    local_48 = 4;
  }
  else if (local_68 == local_64) {
    local_48 = 2;
  }
  else {
    local_48 = 1;
  }
  if ((local_48 & 2) != 0) goto LAB_80054550;
  i960_ld8(&local_9b,g7 + 0x1b0);
  local_6c = (float)(uint)local_9b;
  i960_ld32(&local_7c,(int)local_68 * 4 + 0xc2068);
  i960_ld32(&local_7c,(int)local_7c + (int)local_6c * 4);
  i960_ld32(&local_78,(int)local_6c * 4 + 0xc5268);
  local_4c = 0;
  i960_st32(g7 + 0x2a3c,(uint)&local_4c);
  i960_ld32(&local_64,g7);
  i960_ld32(&local_6c,local_78);
  if ((uint)local_68 < 2) {
    if (local_68 == 1.4013e-45) {
      local_48 = 2;
    }
    else {
      local_48 = 1;
    }
  }
  else {
    local_48 = 4;
  }
  if ((local_48 & 3) == 0) {
    local_6c = (float)((int)local_6c + 0x40);
    local_54 = 8.96831e-44;
    if ((uint)local_68 < 3) {
      if (local_68 == 2.8026e-45) {
        local_48 = 2;
      }
      else {
        local_48 = 1;
      }
    }
    else {
      local_48 = 4;
    }
    if ((local_48 & 3) == 0) {
      i960_ld32(&local_6c,local_78 + 8);
      i960_ld8(&local_9c,g7 + 0x1b0);
      local_4c = (uint)local_9c;
      if (local_4c < 8) {
        if (local_4c == 7) {
          local_48 = 2;
        }
        else {
          local_48 = 1;
        }
      }
      else {
        local_48 = 4;
      }
      if ((local_48 & 2) == 0) {
        local_54 = 4.62428e-44;
        if (local_4c < 0x22) {
          if (local_4c == 0x21) {
            local_48 = 2;
          }
          else {
            local_48 = 1;
          }
        }
        else {
          local_48 = 4;
        }
        if ((local_48 & 5) == 0) goto LAB_800542d4;
      }
      else {
LAB_800542d4:
        if (((uint)local_64 & 0x40) == 0) {
          i960_ld32(&local_4c,g7 + 0x2a3c);
          local_4c = local_4c | 0x20;
          i960_st32(g7 + 0x2a3c,(uint)&local_4c);
        }
        else {
          i960_ld32(&local_4c,g7 + 0x2a3c);
          local_4c = local_4c | 0x100;
          i960_st32(g7 + 0x2a3c,(uint)&local_4c);
        }
      }
      if (((uint)local_64 & 0x40) != 0) {
        local_6c = (float)((int)local_6c + 0x40);
      }
    }
  }
  local_50 = local_6c;
  local_54 = (float)(g7 + 0x40);
  local_58 = 2.24208e-44;
  do {
    i960_ld32(&local_4c,(uint)local_50);
    i960_st32((uint)local_54,(uint)&local_4c);
    local_50 = (float)((int)local_50 + 4);
    local_54 = (float)((int)local_54 + 4);
    if ((uint)local_58 < 2) {
      if (local_58 == 1.4013e-45) {
        local_48 = 2;
      }
      else {
        local_48 = 1;
      }
    }
    else {
      local_48 = 4;
    }
    local_58 = (float)((int)local_58 - 1);
  } while ((local_48 & 4) != 0);
  if (((uint)local_64 & 0x40) == 0) {
    local_50 = local_7c;
    local_54 = (float)(g7 + 0x8c);
    local_58 = 6.30584e-44;
    do {
      i960_ld32(&local_4c,(uint)local_50);
      i960_st32((uint)local_54,(uint)&local_4c);
      local_50 = (float)((int)local_50 + 4);
      local_54 = (float)((int)local_54 + 4);
      if ((uint)local_58 < 2) {
        if (local_58 == 1.4013e-45) {
          local_48 = 2;
        }
        else {
          local_48 = 1;
        }
      }
      else {
        local_48 = 4;
      }
      local_58 = (float)((int)local_58 - 1);
    } while ((local_48 & 4) != 0);
  }
  else {
    local_78 = g7 + 0x8c;
    local_60 = 0.0;
    do {
      i960_ld8(&local_9d,(int)local_60 + 0x316a4);
      local_5c = (uint)local_9d;
      i960_ld32(&local_68,(int)local_7c + (int)local_60 * 4);
      if ((local_5c & 0x80000000) != 0) {
        local_5c = -local_5c;
        local_68 = -local_68;
      }
      i960_st32(local_78 + local_5c * 4,(uint)&local_68);
      local_4c = 0x2d;
      local_60 = (float)((int)local_60 + 1);
      if ((uint)local_60 < 0x2e) {
        if (local_60 == 6.30584e-44) {
          local_48 = 2;
        }
        else {
          local_48 = 1;
        }
      }
      else {
        local_48 = 4;
      }
    } while ((local_48 & 1) != 0);
  }
  gc_send_init_ram_coli_data(0);
LAB_80054550:
  i960_ld16(local_8a,g7 + 0x1a8);
  local_74 = (float)(uint)local_8a[0];
  if (local_74 == 0.0) {
    local_48 = 2;
  }
  else {
    local_48 = 4;
  }
  if ((local_48 & 2) == 0) {
    i960_ld32(&local_64,(int)local_74 * 4 + 0x6400004);
    local_68 = (float)((int)local_64 + 0x16);
    local_64 = (float)((int)local_64 + 2);
    i960_ld32((void *)(iVar1 + 0x58),g7 + 0xbd8);
    local_5c = 0;
    local_58 = 0.0;
    g5 = g6 + 0x78c;
    local_7c = 0.0;
    do {
      local_70 = 0;
      do {
        i960_ld8(&local_9e,(uint)local_64);
        local_60 = (float)(uint)(local_9e >> 6);
        if (local_9e >> 6 == 0) {
          local_48 = 2;
        }
        else {
          local_48 = 4;
        }
        if ((local_48 & 2) == 0) {
          local_74 = (float)((int)local_60 - 1);
        }
        else {
          local_74 = (float)((local_9e >> local_70 & 3) + 3);
        }
        local_a5 = SUB41(local_74,0);
        i960_st8(g5,(uint)&local_a5);
        g5 = g5 + 1;
        if ((uint)local_74 < 5) {
          if (local_74 == 5.60519e-45) {
            local_48 = 2;
          }
          else {
            local_48 = 1;
          }
        }
        else {
          local_48 = 4;
        }
        if ((local_48 & 3) == 0) {
          i960_ld8(&local_9f,(uint)local_68);
          local_74 = (float)(uint)local_9f;
          local_5c = (int)local_74 + local_5c;
          local_68 = (float)((int)local_68 + 1);
          local_58 = (float)((int)local_58 + 1);
        }
        local_70 = local_70 + 2;
        if (local_70 < 7) {
          if (local_70 == 6) {
            local_48 = 2;
          }
          else {
            local_48 = 1;
          }
        }
        else {
          local_48 = 4;
        }
      } while ((local_48 & 1) != 0);
      local_7c = (float)((int)local_7c + 1);
      local_64 = (float)((int)local_64 + 1);
      if ((uint)local_7c < 0x15) {
        if (local_7c == 2.8026e-44) {
          local_48 = 2;
        }
        else {
          local_48 = 1;
        }
      }
      else {
        local_48 = 4;
      }
    } while ((local_48 & 1) != 0);
    i960_st32(g6 + 0x784,(uint)&local_64);
    local_50 = (float)(4 - ((int)local_58 + 0x16U & 3) & 3);
    local_68 = (float)((int)local_50 + (int)local_68);
    i960_st32(g6 + 0x788,(uint)&local_68);
    local_4c = local_5c * 4;
    local_6c = (float)(local_4c + (int)local_68);
    i960_st32(g6 + 0x780,(uint)&local_6c);
    g2 = local_64;
    g5 = g6 + 0x78c;
    local_7c = 0.0;
    local_a6 = 0;
    i960_st8(g7 + 0xbdc,(uint)&local_a6);
    local_60 = local_7c;
    do {
      local_64 = local_60;
      do {
        i960_ld8(&local_a0,g5);
        local_74 = (float)(uint)local_a0;
        if ((uint)local_74 < 6) {
          if (local_74 == 7.00649e-45) {
            local_48 = 2;
          }
          else {
            local_48 = 1;
          }
        }
        else {
          local_48 = 4;
        }
        if ((local_48 & 4) == 0) {
          if ((local_48 & 2) == 0) {
            if ((uint)local_74 < 4) {
              if (local_74 == 4.2039e-45) {
                local_48 = 2;
              }
              else {
                local_48 = 1;
              }
            }
            else {
              local_48 = 4;
            }
            if ((local_48 & 4) == 0) {
              if ((local_48 & 2) == 0) {
                if ((uint)local_74 < 2) {
                  if (local_74 == 1.4013e-45) {
                    local_48 = 2;
                  }
                  else {
                    local_48 = 1;
                  }
                }
                else {
                  local_48 = 4;
                }
                if ((local_48 & 4) == 0) {
                  if ((local_48 & 2) == 0) {
                    i960_ldt(&local_58,(uint)local_6c);
                    i960_stt(g7 + 0x80,&local_58);
                    local_6c = (float)((int)local_6c + 0xc);
                  }
                  else {
                    local_78 = (int)local_7c - 0xc;
                    i960_ld8(&local_a1,g7 + 0xbdc);
                    local_54 = (float)((uint)local_a1 | 1 << local_78);
                    local_a7 = SUB41(local_54,0);
                    i960_st8(g7 + 0xbdc,(uint)&local_a7);
                    i960_ld32(&local_78,local_78 * 4 + 0x316e4);
                    local_78 = g7 + local_78;
                    i960_ldt(&local_58,(uint)local_6c);
                    local_58 = (float)(int)local_58;
                    local_40 = (longlong)(int)local_58;
                    local_8c = SUB42(local_58,0);
                    i960_st16(local_78,(uint)&local_8c);
                    local_54 = (float)(int)local_54;
                    local_38 = (longlong)(int)local_54;
                    local_8e = SUB42(local_54,0);
                    i960_st16(local_78 + 2,(uint)&local_8e);
                    local_50 = (float)(int)local_50;
                    local_30 = (longlong)(int)local_50;
                    local_90 = SUB42(local_50,0);
                    i960_st16(local_78 + 4,(uint)&local_90);
                    local_6c = (float)((int)local_6c + 0xc);
                  }
                }
                else {
                  i960_ld32(&local_74,(uint)local_6c);
                  local_6c = (float)((int)local_6c + 4);
                  local_78 = (int)local_7c - 0xc;
                  i960_ld8(&local_a2,g7 + 0xbdc);
                  local_54 = (float)((uint)local_a2 | 1 << local_78);
                  local_a8 = SUB41(local_54,0);
                  i960_st8(g7 + 0xbdc,(uint)&local_a8);
                  i960_ld32(&local_78,local_78 * 4 + 0x316e4);
                  local_74 = (float)(int)local_74;
                  local_30 = (longlong)(int)local_74;
                  local_78 = g7 + local_78;
                  local_92 = SUB42(local_74,0);
                  i960_st16(local_78,(uint)&local_92);
                  i960_ld32(&local_74,(int)local_6c + 4);
                  local_74 = (float)(int)local_74;
                  local_38 = (longlong)(int)local_74;
                  local_94 = SUB42(local_74,0);
                  i960_st16(local_78 + 2,(uint)&local_94);
                  i960_ld32(&local_74,(int)local_6c + 8);
                  local_74 = (float)(int)local_74;
                  local_40 = (longlong)(int)local_74;
                  local_96 = SUB42(local_74,0);
                  i960_st16(local_78 + 4,(uint)&local_96);
                  i960_ld32(&local_74,(int)local_6c + 0xc);
                  local_74 = (float)(int)local_74;
                  local_28 = (longlong)(int)local_74;
                  local_98 = SUB42(local_74,0);
                  i960_st16(local_78 + 6,(uint)&local_98);
                  local_6c = (float)((int)local_6c + 0x10);
                }
                g5 = g5 + 3;
                break;
              }
            }
            else {
              i960_ld32(&local_74,(uint)local_6c);
              local_6c = (float)((int)local_6c + 4);
            }
          }
          else {
            i960_ld8(&local_a4,g2);
            g2 = g2 + 1;
            local_78 = (uint)local_a4 * 4;
            local_6c = (float)(local_78 + (int)local_6c);
          }
        }
        else {
          i960_ld8(&local_a3,g2);
          g2 = g2 + 1;
          local_4c = (uint)local_a3 * 2;
          local_78 = (uint)local_a3 * 0xc;
          local_6c = (float)(local_78 + (int)local_6c);
        }
        g5 = g5 + 1;
        local_64 = (float)((int)local_64 + 1);
        if ((uint)local_64 < 4) {
          if (local_64 == 4.2039e-45) {
            local_48 = 2;
          }
          else {
            local_48 = 1;
          }
        }
        else {
          local_48 = 4;
        }
      } while ((local_48 & 1) != 0);
      local_7c = (float)((int)local_7c + 1);
      if ((uint)local_7c < 0x15) {
        if (local_7c == 2.8026e-44) {
          local_48 = 2;
        }
        else {
          local_48 = 1;
        }
      }
      else {
        local_48 = 4;
      }
    } while ((local_48 & 1) != 0);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

