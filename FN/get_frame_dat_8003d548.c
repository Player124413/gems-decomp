/* GameCube native 8003d548 = i960 get_frame_dat (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8003d6a0) */
/* WARNING: Removing unreachable block (ram,0x8003d9dc) */
/* WARNING: Removing unreachable block (ram,0x8003e5e8) */
/* WARNING: Removing unreachable block (ram,0x8003d950) */
/* WARNING: Removing unreachable block (ram,0x8003e594) */
/* WARNING: Removing unreachable block (ram,0x8003e668) */

undefined4 gc_get_frame_dat(int param_1)

{
  int unaff_r2;
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  byte local_b5;
  byte local_b4;
  byte local_b3;
  byte local_b2;
  byte local_b1;
  byte local_b0 [2];
  undefined2 local_ae;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined2 local_98;
  short local_96;
  short local_94;
  ushort local_92;
  ushort local_90;
  ushort local_8e;
  short local_8c;
  ushort local_8a;
  ushort local_88;
  ushort local_86;
  short local_84;
  ushort local_82;
  ushort local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a [7];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint local_38;
  undefined4 local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;
  
  iVar1 = i960_cpu();
  i960_ld16(local_7a,g7 + 0x1aa);
  g6 = (uint)local_7a[0];
  i960_ld32(&local_60,g7 + 0xbd8);
  g5 = (int)local_60 + 0x690;
  local_50 = (float)ram_rd32(0x500068);
  if (((uint)local_50 & 0x20000) == 0) {
LAB_8003d668:
    i960_ld32(&local_50,g7 + 0x854);
    if (local_50 == 0.0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 2) == 0) {
      do {
        local_64 = local_68;
        i960_ld8(local_b0,(uint)local_50);
        local_68 = (float)(uint)local_b0[0];
        if ((uint)local_68 < (uint)g6) {
          local_38 = 4;
        }
        else if (local_68 == g6) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
        if ((local_38 & 2) != 0) {
          g6 = local_68;
          goto LAB_8003d808;
        }
        local_58 = local_5c;
        i960_ld8(&local_b1,(int)local_50 + 1);
        local_5c = (float)(uint)local_b1;
        local_50 = (float)((int)local_50 + 2);
        if ((uint)local_68 < (uint)g6) {
          local_38 = 4;
        }
        else if (local_68 == g6) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      } while ((local_38 & 4) != 0);
      iStack_24 = (int)local_68 - (int)local_64;
      local_40 = (float)(iStack_24 * (int)local_58);
      local_30 = 0x43300000;
      local_28 = 0x43300000;
      local_44 = (float)((double)CONCAT44(0x43300000,iStack_24) - *(double *)(unaff_r2 + -0x79c8));
      iStack_2c = ((int)local_5c - (int)local_58) * (g6 - (int)local_64) +
                  (int)local_40;
      local_48 = (float)((double)CONCAT44(0x43300000,iStack_2c) - *(double *)(unaff_r2 + -0x79c8));
      g6 = local_48 / local_44;
      gc_get_fcurve_value_f(0);
    }
    else {
LAB_8003d808:
      if (g6 < 2) {
        if (g6 == 1) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      if ((local_38 & 5) == 0) {
        i960_ld8(&local_b2,g7 + 0x19f);
        local_3c = (float)(uint)local_b2;
        if ((uint)local_3c < 0x15) {
          if (local_3c == 2.8026e-44) {
            local_38 = 2;
          }
          else {
            local_38 = 1;
          }
        }
        else {
          local_38 = 4;
        }
        if ((local_38 & 2) == 0) {
          i960_ld8(&local_b3,g7 + 0xbdd);
          local_3c = (float)(uint)local_b3;
          if ((local_b3 & 1) == 0) {
            gc_get_start_value(0);
          }
          goto LAB_8003d8ec;
        }
      }
      iVar3 = i960_cpu();
      iStack_24 = g6;
      local_28 = 0x43300000;
      g6 =
           (float)((double)CONCAT44(0x43300000,iStack_24) - *(double *)(unaff_r2 + -0x79c8));
      gc_get_fcurve_value_f(0);
    }
  }
  else {
    uVar2 = ram_rd16(0x500092);
    local_40 = (float)(uVar2 & 0xffff);
    if ((uVar2 & 1) == 0) goto LAB_8003d668;
    i960_ld16(&local_7c,g7 + 0x800);
    local_44 = (float)(uint)local_7c;
    if ((uint)g6 < (uint)local_44) {
      local_38 = 4;
    }
    else if (g6 == local_44) {
      local_38 = 2;
    }
    else {
      local_38 = 1;
    }
    if ((local_38 & 2) != 0) goto LAB_8003d668;
    iStack_2c = g6;
    local_30 = 0x43300000;
    g6 =
         (float)((double)CONCAT44(0x43300000,iStack_2c) - *(double *)(unaff_r2 + -0x79c8));
    local_44 = 0.5;
    g6 = g6 + 0.5;
    gc_get_fcurve_value_f(0);
  }
LAB_8003d8ec:
  i960_ld16(&local_7e,g7 + 0x1aa);
  g6 = (uint)local_7e;
  i960_ld32(&local_3c,g7 + 0x804);
  local_3c = (float)((uint)local_3c & 0x20010);
  local_40 = 1.83693e-40;
  if (local_3c == 0.0) {
    local_38 = 2;
  }
  else {
    local_38 = 4;
  }
  if ((local_38 & 2) == 0) {
    i960_ld16(&local_80,g7 + 0xbe2);
    g6 = (uint)local_80;
    g6 = g6 + 1;
    local_98 = (undefined2)g6;
    i960_st16(g7 + 0xbe2,(uint)&local_98);
  }
  i960_ld8(&local_b4,g7 + 0xbdd);
  local_3c = (float)(uint)local_b4;
  if (local_3c == 0.0) {
    local_38 = 2;
  }
  else {
    local_38 = 4;
  }
  if ((local_38 & 2) == 0) {
    if ((uint)local_3c < 3) {
      if (local_3c == 2.8026e-45) {
        local_38 = 2;
      }
      else {
        local_38 = 1;
      }
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 2) != 0) {
LAB_8003dc18:
      i960_ld16(&local_86,g7 + 0x1aa);
      local_68 = (float)(uint)local_86;
      if ((uint)local_3c < 2) {
        if (local_3c == 1.4013e-45) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      if ((local_38 & 2) == 0) {
        i960_ld16(&local_88,g7 + 0xbe0);
        local_5c = (float)(uint)local_88;
        if ((uint)local_5c < (uint)local_68) {
          local_38 = 4;
        }
        else if (local_5c == local_68) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
        if ((local_38 & 3) == 0) {
          i960_ld8(&local_b5,g7 + 0xbe5);
          local_44 = (float)(uint)local_b5;
          if ((local_b5 & 1) == 0) {
            gc_rear_smooth_int(0);
            local_44 = (float)((uint)local_44 | 1);
          }
          g6 = (int)local_68 - (int)local_5c;
          i960_ld16(&local_8a,g7 + 0xbde);
          local_3c = (float)(local_8a - 1);
          if ((uint)local_3c < (uint)g6) {
            local_38 = 4;
          }
          else if (local_3c == g6) {
            local_38 = 2;
          }
          else {
            local_38 = 1;
          }
          if ((local_38 & 5) == 0) {
            local_44 = (float)((uint)local_44 | 2);
          }
          local_b6 = SUB41(local_44,0);
          i960_st8(g7 + 0xbe5,(uint)&local_b6);
          local_40 = (float)((int)local_60 + 0xf0);
          local_44 = (float)(g7 + 0xbe8);
          local_48 = 5.04467e-44;
          do {
            i960_ld16(&local_8c,(uint)local_40);
            local_4c = (float)(g6 * (int)local_8c);
            local_9c = SUB42(local_4c,0);
            i960_st16((uint)local_44,(uint)&local_9c);
            local_44 = (float)((int)local_44 + 2);
            local_40 = (float)((int)local_40 + 4);
            if ((uint)local_48 < 2) {
              if (local_48 == 1.4013e-45) {
                local_38 = 2;
              }
              else {
                local_38 = 1;
              }
            }
            else {
              local_38 = 4;
            }
            local_48 = (float)((int)local_48 - 1);
          } while ((local_38 & 4) != 0);
          local_44 = (float)((int)local_60 + 0x720);
          local_48 = 3.36312e-44;
          local_3c = 4.933855e-32;
          cop_write(0xb801717);
          cop_write(g6);
          local_54 = (float)cop_read();
          do {
            i960_ld32(&local_4c,(uint)local_40);
            i960_ld32(&local_50,(uint)local_44);
            local_4c = local_50 + local_54 * local_4c;
            i960_st32((uint)local_44,(uint)&local_4c);
            local_44 = (float)((int)local_44 + 4);
            local_40 = (float)((int)local_40 + 4);
            if ((uint)local_48 < 2) {
              if (local_48 == 1.4013e-45) {
                local_38 = 2;
              }
              else {
                local_38 = 1;
              }
            }
            else {
              local_38 = 4;
            }
            local_48 = (float)((int)local_48 - 1);
          } while ((local_38 & 4) != 0);
          goto LAB_8003dfa4;
        }
      }
      goto LAB_8003df10;
    }
    i960_ld16(&local_82,g7 + 0xbde);
    local_6c = (float)(uint)local_82;
    if ((uint)local_6c < (uint)g6) {
      local_38 = 4;
    }
    else if (local_6c == g6) {
      local_38 = 2;
    }
    else {
      local_38 = 1;
    }
    if ((local_38 & 6) != 0) goto LAB_8003dc18;
    g6 = (int)local_6c - g6;
    local_40 = local_60;
    local_44 = (float)(g7 + 0xbe8);
    local_48 = 5.04467e-44;
    do {
      i960_ld16(&local_84,(uint)local_40);
      local_4c = (float)(g6 * (int)local_84);
      local_9a = SUB42(local_4c,0);
      i960_st16((uint)local_44,(uint)&local_9a);
      local_44 = (float)((int)local_44 + 2);
      local_40 = (float)((int)local_40 + 4);
      if ((uint)local_48 < 2) {
        if (local_48 == 1.4013e-45) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      local_48 = (float)((int)local_48 - 1);
    } while ((local_38 & 4) != 0);
    local_44 = (float)((int)local_60 + 0x720);
    local_48 = 3.36312e-44;
    local_3c = 4.933855e-32;
    cop_write(0xb801717);
    cop_write(g6);
    local_54 = (float)cop_read();
    do {
      i960_ld32(&local_4c,(uint)local_40);
      i960_ld32(&local_50,(uint)local_44);
      local_4c = local_50 + local_54 * local_4c;
      i960_st32((uint)local_44,(uint)&local_4c);
      local_44 = (float)((int)local_44 + 4);
      local_40 = (float)((int)local_40 + 4);
      if ((uint)local_48 < 2) {
        if (local_48 == 1.4013e-45) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      local_48 = (float)((int)local_48 - 1);
    } while ((local_38 & 4) != 0);
  }
  else {
LAB_8003df10:
    local_50 = (float)(g7 + 0xbe8);
    local_4c = 5.60519e-45;
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    local_3c = 0.0;
    do {
      i960_stq((uint)local_50,&local_48);
      local_50 = (float)((int)local_50 + 0x10);
      if ((uint)local_4c < 2) {
        if (local_4c == 1.4013e-45) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      local_4c = (float)((int)local_4c + -1);
    } while ((local_38 & 4) != 0);
    i960_stl((uint)local_50,&local_48);
  }
LAB_8003dfa4:
  i960_ld32(&local_3c,g7);
  if (((uint)local_3c & 4) != 0) {
    i960_ld32(&local_4c,g7 + 0x1c);
    i960_ld32(&local_48,(int)local_60 + 0x724);
    local_50 = local_4c - local_48;
    i960_ld32(&local_48,g7 + 0x18);
    i960_ld32(&local_4c,g7 + 0x20);
    local_58 = (float)ram_rd32(0x50a010);
    fVar4 = (float)ram_rd32(0x50a00c);
    local_44 = ABS(local_48);
    if (fVar4 <= local_44) {
      if (local_44 == fVar4) {
        local_38 = 2;
      }
      else {
        local_38 = 1;
      }
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 3) == 0) {
      local_44 = ABS(local_4c);
      if (fVar4 <= local_44) {
        if (local_44 == fVar4) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      if ((local_38 & 3) == 0) {
        local_58 = 0.0;
      }
    }
    local_40 = 0.1;
    local_5c = (float)((int)local_60 + 0x730);
    local_54 = 9.80909e-45;
    local_58 = local_58 + 0.1;
    do {
      i960_ld32(&local_6c,(uint)local_5c);
      local_68 = local_6c + local_50;
      if (local_68 <= local_58) {
        if (local_58 == local_68) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      if ((local_38 & 6) == 0) {
        local_64 = local_58 - local_68;
        local_68 = local_6c + local_64;
        i960_st32((uint)local_5c,(uint)&local_68);
      }
      local_5c = (float)((int)local_5c + 0xc);
      if ((uint)local_54 < 2) {
        if (local_54 == 1.4013e-45) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      local_54 = (float)((int)local_54 - 1);
    } while ((local_38 & 4) != 0);
  }
  local_54 = 0.0;
  local_50 = (float)((int)local_60 + 0x690);
  do {
    i960_ld32(&local_68,(int)local_54 * 4 + 0x316d4);
    local_68 = (float)(g7 + (int)local_68);
    i960_ldt(&local_48,(uint)local_50);
    local_50 = (float)((int)local_50 + 0xc);
    local_9e = SUB42(local_48,0);
    i960_st16((uint)local_68,(uint)&local_9e);
    local_a0 = SUB42(local_44,0);
    i960_st16((int)local_68 + 2,(uint)&local_a0);
    local_a2 = SUB42(local_40,0);
    i960_st16((int)local_68 + 4,(uint)&local_a2);
    local_54 = (float)((int)local_54 + 1);
    if ((uint)local_54 < 5) {
      if (local_54 == 5.60519e-45) {
        local_38 = 2;
      }
      else {
        local_38 = 1;
      }
    }
    else {
      local_38 = 4;
    }
  } while ((local_38 & 1) != 0);
  i960_ldt(&local_48,(uint)local_50);
  local_50 = (float)((int)local_50 + 0xc);
  local_a4 = SUB42(local_48,0);
  i960_st16(g7 + 0x140,(uint)&local_a4);
  local_a6 = SUB42(local_44,0);
  i960_st16(g7 + 0x142,(uint)&local_a6);
  local_a8 = SUB42(local_40,0);
  i960_st16(g7 + 0x144,(uint)&local_a8);
  local_54 = 9.80909e-45;
  g5 = g7 + 0xba8;
  do {
    i960_ldt(&local_48,(uint)local_50);
    local_50 = (float)((int)local_50 + 0xc);
    local_aa = SUB42(local_48,0);
    i960_st16(g5,(uint)&local_aa);
    local_ac = SUB42(local_44,0);
    i960_st16(g5 + 2,(uint)&local_ac);
    local_ae = SUB42(local_40,0);
    i960_st16(g5 + 4,(uint)&local_ae);
    g5 = g5 + 6;
    if ((uint)local_54 < 2) {
      if (local_54 == 1.4013e-45) {
        local_38 = 2;
      }
      else {
        local_38 = 1;
      }
    }
    else {
      local_38 = 4;
    }
    local_54 = (float)((int)local_54 - 1);
  } while ((local_38 & 4) != 0);
  i960_ldt(&local_48,(uint)local_50);
  local_50 = (float)((int)local_50 + 0xc);
  i960_stt(g7 + 0x80,&local_48);
  local_54 = 9.80909e-45;
  g5 = g7 + 0xb00;
  do {
    i960_ldt(&local_48,(uint)local_50);
    local_50 = (float)((int)local_50 + 0xc);
    i960_stt(g5,&local_48);
    g5 = g5 + 0xc;
    if ((uint)local_54 < 2) {
      if (local_54 == 1.4013e-45) {
        local_38 = 2;
      }
      else {
        local_38 = 1;
      }
    }
    else {
      local_38 = 4;
    }
    local_54 = (float)((int)local_54 - 1);
  } while ((local_38 & 4) != 0);
  local_3c = 0.0;
  local_b7 = 0;
  i960_st8(g7 + 0x7d3,(uint)&local_b7);
  i960_ld32(&local_3c,g7);
  if (((uint)local_3c & 0x80000) == 0) {
    uVar2 = ram_rd8(0x50002c);
    local_3c = (float)(uVar2 & 0xff);
    local_40 = 9.80909e-45;
    if ((uVar2 & 0x80) != 0) goto LAB_8003e940;
    local_48 = (float)ram_rd32(0x500034);
    local_44 = (float)((uint)local_48 & 0x3033c030);
    if (local_44 == 0.0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 5) != 0) goto LAB_8003e940;
    i960_ld32(&local_3c,g7);
    local_40 = (float)((uint)local_3c & 0xa00000);
    if (local_40 == 0.0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((((local_38 & 5) != 0) || (((uint)local_3c & 0x800000) != 0)) ||
       (i960_ld32(&local_3c,g7), ((uint)local_3c & 0x100) != 0))
    goto LAB_8003e940;
    i960_ld32(&local_3c,g7 + 0x1a4);
    local_3c = (float)((uint)local_3c & 0x802c119);
    local_40 = 3.9347437e-34;
    if (local_3c == 0.0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 5) != 0) goto LAB_8003e940;
    local_3c = 1.4013e-45;
    local_b8 = 1;
    i960_st8(g7 + 0x7d3,(uint)&local_b8);
    local_4c = (float)ram_rd32(0x500814);
    i960_ld16(&local_8e,(int)local_4c + 0x26);
    local_44 = (float)(uint)local_8e;
    i960_ld16(&local_90,g7 + 0x26);
    local_40 = (float)(uint)local_90;
    local_68 = 5.60519e-45;
    local_6c = (float)((uint)((((int)local_40 - (int)local_44) * 0x10000) / 4) >> 0x10);
    i960_ld16(&local_92,g7 + 0x26);
    local_68 = (float)(uint)local_92;
    local_6c = (float)((int)local_68 - (int)local_6c);
    local_3c = 3.7365893e-09;
    cop_write(0x31806363);
    i960_ldt(&local_48,g7 + 0x18);
    local_3c = local_6c;
    cop_write4_from(&local_48);
    i960_ldt(&local_48,g8 + 0x20c);
    cop_write3_from(&local_48);
    cop_read3_to(&local_48);
    i960_stt(g7 + 0xb0c,&local_48);
    i960_ld32(&local_3c,g7);
    if (((uint)local_3c & 0x80000) == 0) {
      i960_ld32(&local_3c,g7);
      if (((uint)local_3c & 0x20000) != 0) {
        local_4c = (float)ram_rd32(0x500814);
        i960_ldt(&local_68,(int)local_4c + 0x18);
        i960_ldt(&local_58,g8 + 0x20c);
        local_5c = 0.5;
        local_68 = (local_68 + local_58) * 0.5;
        local_64 = (local_64 + local_54) * 0.5;
        local_60 = (local_60 + local_50) * 0.5;
        i960_stt((int)local_4c + 0x41c,&local_68);
        local_3c = 3.7365893e-09;
        cop_write(0x31806363);
        i960_ldt(&local_48,g7 + 0x18);
        i960_ld16(&local_94,g7 + 0x26);
        local_3c = (float)(int)local_94;
        cop_write4_from(&local_48);
        i960_ldt(&local_48,(int)local_4c + 0x41c);
        cop_write3_from(&local_48);
        cop_read3_to(&local_48);
        i960_stt(g7 + 0xb0c,&local_48);
      }
      goto LAB_8003e940;
    }
  }
  local_4c = (float)ram_rd32(0x500814);
  local_3c = 3.7365893e-09;
  cop_write(0x31806363);
  i960_ldt(&local_48,g7 + 0x18);
  i960_ld16(&local_96,g7 + 0x26);
  local_3c = (float)(int)local_96;
  cop_write4_from(&local_48);
  i960_ldt(&local_48,(int)local_4c + 0x41c);
  cop_write3_from(&local_48);
  cop_read3_to(&local_48);
  i960_stt(g7 + 0xb0c,&local_48);
LAB_8003e940:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

