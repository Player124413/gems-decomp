/* GameCube native 80040248 = i960 get_fcurve_value_f (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_get_fcurve_value_f(int param_1)

{
  int iVar1;
  byte local_78;
  byte local_77;
  undefined2 local_76 [7];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  float local_40 [2];
  uint local_38;
  uint local_34;
  longlong local_30;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_64,g7 + 0xbd8);
  g4 = (int)local_64 + 0x78c;
  i960_ld32((void *)(iVar1 + 0x4c),(int)local_64 + 0x788);
  i960_ld32((void *)(iVar1 + 0x48),(int)local_64 + 0x780);
  g1 = 0x3c;
  i960_ld32((void *)(iVar1 + 0x40),(int)local_64 + 0x784);
  do {
    local_4c = g3;
    i960_ld8(&local_77,g4);
    local_5c = (float)(uint)local_77;
    if ((uint)local_5c < 5) {
      if (local_5c == 5.60519e-45) {
        local_34 = 2;
      }
      else {
        local_34 = 1;
      }
    }
    else {
      local_34 = 4;
    }
    if ((local_34 & 2) == 0) {
      if ((local_34 & 1) == 0) {
        i960_ld8(&local_78,g0);
        local_48 = (uint)local_78;
        g0 = g0 + 1;
        local_50 = 0;
        if ((uint)local_5c < 6) {
          if (local_5c == 7.00649e-45) {
            local_34 = 2;
          }
          else {
            local_34 = 1;
          }
        }
        else {
          local_34 = 4;
        }
        if ((local_34 & 2) == 0) {
          do {
            i960_ld32(&local_54,local_4c);
            local_4c = local_4c + 4;
            if ((uint)g6 < (uint)local_54) {
              local_34 = 4;
            }
            else if (g6 == local_54) {
              local_34 = 2;
            }
            else {
              local_34 = 0;
            }
            if (local_34 != 0) {
              g3 = local_48 * 4 + g3;
              local_64 = (float)(local_48 * 3);
              local_48 = local_48 * 0xc;
              local_50 = g2 + local_50 * 0xc;
              g2 = g2 + local_48;
              if ((uint)g6 < (uint)local_54) {
                local_34 = 4;
              }
              else if (g6 == local_54) {
                local_34 = 2;
              }
              else {
                local_34 = 1;
              }
              if ((local_34 & 2) == 0) {
                local_68 = local_54 - local_58;
                local_64 = g6 - local_58;
                i960_ld32(&local_60,local_50 - 0xc);
                i960_ld32(&local_5c,local_50);
                i960_ld32(&local_58,local_50 - 4);
                i960_ld32(&local_54,local_50 + 4);
                local_38 = 0x19003232;
                cop_write(0x19003232);
                cop_write((uint)local_68);
                cop_write((uint)local_64);
                cop_write((uint)local_60);
                cop_write((uint)local_5c);
                cop_write((uint)local_58);
                cop_write((uint)local_54);
                local_68 = (float)cop_read();
                i960_st32(g5,(uint)&local_68);
              }
              else {
LAB_800407ac:
                i960_ld32(&local_68,local_50);
                i960_st32(g5,(uint)&local_68);
              }
              goto LAB_80040850;
            }
            local_50 = local_50 + 1;
            local_58 = local_54;
            if (local_48 < local_50) {
              local_34 = 4;
            }
            else if (local_48 == local_50) {
              local_34 = 2;
            }
            else {
              local_34 = 1;
            }
          } while ((local_34 & 1) != 0);
          g3 = local_48 * 4 + g3;
          local_64 = (float)(local_48 * 0xc);
          g2 = (int)local_64 + g2;
        }
        else {
          do {
            i960_ld32(&local_54,local_4c);
            local_4c = local_4c + 4;
            if ((uint)g6 < (uint)local_54) {
              local_34 = 4;
            }
            else if (g6 == local_54) {
              local_34 = 2;
            }
            else {
              local_34 = 0;
            }
            if (local_34 != 0) {
              local_64 = (float)(local_48 * 4);
              g3 = (int)local_64 + g3;
              local_48 = local_48 * 4;
              local_50 = g2 + local_50 * 4;
              g2 = g2 + local_48;
              if ((uint)g6 < (uint)local_54) {
                local_34 = 4;
              }
              else if (g6 == local_54) {
                local_34 = 2;
              }
              else {
                local_34 = 1;
              }
              if ((local_34 & 2) != 0) goto LAB_800407ac;
              local_5c = local_54 - local_58;
              local_60 = g6 - local_58;
              i960_ld32(&local_64,local_50);
              i960_ld32(&local_68,local_50 - 4);
              local_38 = 0x18803131;
              cop_write(0x18803131);
              cop_write((uint)local_68);
              cop_write((uint)local_64);
              cop_write((uint)local_60);
              cop_write((uint)local_5c);
              local_68 = (float)cop_read();
              i960_st32(g5,(uint)&local_68);
              goto LAB_80040850;
            }
            local_50 = local_50 + 1;
            local_58 = local_54;
            if (local_48 < local_50) {
              local_34 = 4;
            }
            else if (local_48 == local_50) {
              local_34 = 2;
            }
            else {
              local_34 = 1;
            }
          } while ((local_34 & 1) != 0);
          local_64 = (float)(local_48 * 4);
          g3 = (int)local_64 + g3;
          g2 = (int)local_64 + g2;
        }
      }
      else {
        if ((uint)local_5c < 4) {
          if (local_5c == 4.2039e-45) {
            local_34 = 2;
          }
          else {
            local_34 = 1;
          }
        }
        else {
          local_34 = 4;
        }
        if ((local_34 & 2) == 0) {
          g2 = g2 + 4;
        }
        else {
          local_68 = 0.0;
          i960_st32(g5,(uint)&local_68);
        }
      }
    }
    else {
      i960_ld32(&local_68,g2);
      i960_st32(g5,(uint)&local_68);
      g2 = g2 + 4;
    }
LAB_80040850:
    g4 = g4 + 1;
    g5 = g5 + 4;
    if (g1 < 2) {
      if (g1 == 1) {
        local_34 = 2;
      }
      else {
        local_34 = 1;
      }
    }
    else {
      local_34 = 4;
    }
    g1 = g1 + -1;
    if ((local_34 & 4) == 0) {
      local_38 = 0xf0;
      g5 = g5 + -0xf0;
      local_44 = 0x24;
      do {
        i960_ld32(local_40,g5);
        local_40[0] = (float)(int)local_40[0];
        local_30 = (longlong)(int)local_40[0];
        local_76[0] = SUB42(local_40[0],0);
        i960_st16(g5,(uint)local_76);
        g5 = g5 + 4;
        if (local_44 < 2) {
          if (local_44 == 1) {
            local_34 = 2;
          }
          else {
            local_34 = 1;
          }
        }
        else {
          local_34 = 4;
        }
        local_44 = local_44 - 1;
      } while ((local_34 & 4) != 0);
      local_38 = 0x90;
      g5 = g5 + -0x90;
      i960_ld32(&local_38,g7);
      if ((local_38 & 0x40) != 0) {
        gc_set_mirror(0);
      }
      if (param_1 != 0) {
        i960_ret();
      }
      return 0;
    }
  } while( true );
}

