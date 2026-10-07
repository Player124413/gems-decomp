/* GameCube native 80043230 = i960 decide_coli_kind (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80043b68) */

undefined4 gc_decide_coli_kind(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_68;
  byte local_67;
  ushort local_66;
  ushort local_64 [8];
  float local_54 [2];
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  float local_38;
  uint local_34;
  uint local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  
  iVar1 = i960_cpu();
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  uVar2 = ram_rd32(0x500808);
  g8 = uVar2;
  i960_ld32(&local_44,g7 + 0x1a4);
  i960_ld32(&local_40,g8 + 0x1a4);
  i960_ld32(&local_4c,g7 + 0x70c);
  i960_ld32(&local_48,g8 + 0x70c);
  local_3c = local_44 | local_40;
  local_38 = (float)(local_44 & local_40);
  local_34 = local_40 ^ local_44;
  local_4c = local_48 ^ local_4c;
  g6 = 0;
  if ((local_3c & 0x40000) == 0) {
    if ((local_4c & 0x40000) == 0) {
      if ((local_34 & 0x100) == 0) {
        if (((uint)local_38 & 0x100) != 0) {
          g6 = g6 | 4;
        }
        goto LAB_80043698;
      }
    }
    else if ((local_34 & 8) != 0) {
      i960_ld32(&local_24,g7 + 0x70c);
      if ((local_24 & 0x40000) == 0) {
        if (((local_44 & 8) != 0) &&
           ((i960_ld32(&local_24,g8 + 0xc58), (local_24 & 0x40000) == 0 ||
            ((local_40 & 0x10) != 0)))) {
          i960_ld16(local_64,g8 + 0x1aa);
          local_28 = (uint)local_64[0];
          if (local_28 < 5) {
            if (local_28 == 4) {
              local_20 = 2;
            }
            else {
              local_20 = 1;
            }
          }
          else {
            local_20 = 4;
          }
          if ((local_20 & 1) == 0) {
            if ((((local_40 & 2) == 0) &&
                (i960_ld32(&local_24,g7 + 0x5b8), (local_24 & 0x200) == 0)) &&
               (i960_ld32(&local_24,g7 + 0x5b8), (local_24 & 0x100) == 0)) {
              i960_ld32(local_54,g7 + 0x5f4);
              local_54[1] = 0.4;
              if (0.4 <= local_54[0]) {
                if (local_54[0] == 0.4) {
                  local_20 = 2;
                }
                else {
                  local_20 = 1;
                }
              }
              else {
                local_20 = 4;
              }
              if ((local_20 & 1) != 0) goto LAB_800435c0;
            }
            local_30 = 0x2cef0;
            goto LAB_800439f4;
          }
        }
      }
      else if (((local_40 & 8) != 0) &&
              ((i960_ld32(&local_24,g7 + 0xc58), (local_24 & 0x40000) == 0 ||
               ((local_44 & 0x10) != 0)))) {
        i960_ld16(&local_66,g7 + 0x1aa);
        local_28 = (uint)local_66;
        if (local_28 < 5) {
          if (local_28 == 4) {
            local_20 = 2;
          }
          else {
            local_20 = 1;
          }
        }
        else {
          local_20 = 4;
        }
        if ((local_20 & 1) == 0) {
          if ((((local_44 & 2) == 0) &&
              (i960_ld32(&local_24,g8 + 0x5b8), (local_24 & 0x200) == 0)) &&
             (i960_ld32(&local_24,g8 + 0x5b8), (local_24 & 0x100) == 0)) {
            i960_ld32(local_54,g8 + 0x5f4);
            local_54[1] = 0.4;
            if (0.4 <= local_54[0]) {
              if (local_54[0] == 0.4) {
                local_20 = 2;
              }
              else {
                local_20 = 1;
              }
            }
            else {
              local_20 = 4;
            }
            if ((local_20 & 1) != 0) goto LAB_800435c0;
          }
          local_30 = 0x2cf10;
          goto LAB_800439f4;
        }
      }
    }
LAB_800435c0:
    local_28 = 0x29;
    i960_ld8(&local_67,g7 + 0x820);
    local_24 = (uint)local_67;
    if (local_28 < local_24) {
      local_20 = 4;
    }
    else if (local_28 == local_24) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
    if ((local_20 & 2) == 0) {
      i960_ld8(&local_68,g8 + 0x820);
      local_24 = (uint)local_68;
      if (local_28 < local_24) {
        local_20 = 4;
      }
      else if (local_28 == local_24) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
      if ((local_20 & 2) == 0) {
        g6 = g6 | 2;
      }
    }
  }
  else {
    g6 = g6 | 1;
  }
LAB_80043698:
  if ((local_3c & 0x4000) != 0) {
    g6 = g6 | 8;
  }
  local_30 = 0x2cd50;
  uVar2 = g6;
  if (((uVar2 & 1) == 0) && ((uVar2 & 4) == 0)) {
    if ((local_44 & 0x10000) == 0) {
      if ((local_40 & 0x10000) == 0) {
        if ((uVar2 & 2) == 0) {
          if (((local_34 & 0x10) != 0) && (local_30 = 0x2ce70, (local_44 & 0x10) == 0)) {
            local_30 = 0x2ce90;
          }
        }
        else if ((local_44 & 0x100) == 0) {
          local_30 = 0x2cdd0;
          i960_ld32(local_54,g13 + 0x1e0);
          local_54[1] = 9.80909e-45;
          local_54[0] = (float)((uint)local_54[0] >> 0xd & 7);
          i960_ld32(local_54,(int)local_54[0] * 4 + 0x2e270);
          i960_ld32(local_54,g7 + (int)local_54[0] + 0x650);
          local_54[1] = 0.1;
          if (local_54[0] <= 0.1) {
            if (local_54[0] == 0.1) {
              local_20 = 2;
            }
            else {
              local_20 = 1;
            }
          }
          else {
            local_20 = 4;
          }
          if ((local_20 & 4) == 0) {
            local_30 = 0x2ce10;
          }
        }
        else {
          local_30 = 0x2cdb0;
          i960_ld32(local_54,g13 + 0x1e0);
          local_54[1] = 9.80909e-45;
          local_54[0] = (float)((uint)local_54[0] >> 0xd & 7);
          i960_ld32(local_54,(int)local_54[0] * 4 + 0x2e290);
          i960_ld32(local_54,g8 + (int)local_54[0] + 0x650);
          local_54[1] = 0.1;
          if (local_54[0] <= 0.1) {
            if (local_54[0] == 0.1) {
              local_20 = 2;
            }
            else {
              local_20 = 1;
            }
          }
          else {
            local_20 = 4;
          }
          if ((local_20 & 4) == 0) {
            local_30 = 0x2cdf0;
          }
        }
        goto LAB_800439f4;
      }
      if (((local_40 & 0x8000) == 0) && ((local_44 & 0x400000) != 0)) {
        i960_ld32(&local_24,g7 + 0x804);
        if (((local_24 & 0x1000) != 0) ||
           (i960_ld32(&local_24,g7 + 0x804), (local_24 & 0x10) != 0)) {
          g6 = g6 | 0x10;
          local_30 = 0x2ce50;
          goto LAB_800439f4;
        }
        g6 = g6 | 0x20;
      }
    }
    else if (((local_44 & 0x8000) == 0) && ((local_40 & 0x400000) != 0)) {
      i960_ld32(&local_24,g8 + 0x804);
      if (((local_24 & 0x1000) != 0) ||
         (i960_ld32(&local_24,g8 + 0x804), (local_24 & 0x10) != 0)) {
        g6 = g6 | 0x40;
        local_30 = 0x2ce30;
        goto LAB_800439f4;
      }
      g6 = g6 | 0x80;
    }
    if ((local_44 & 0x10000) == 0) {
      local_30 = 0x2cd90;
      if ((local_40 & 0x8000) != 0) {
        local_30 = 0x2ced0;
      }
    }
    else if (((local_40 & 0x10000) == 0) && (local_30 = 0x2cd70, (local_44 & 0x8000) != 0)) {
      local_30 = 0x2ceb0;
    }
  }
LAB_800439f4:
  local_54[0] = (float)ram_rd32(0x500804);
  i960_ld32((void *)(iVar1 + 0x44),(int)local_54[0] + 0x1d14);
  i960_ld32((void *)(iVar1 + 0x40),local_30);
  gc_unit_to_ball(0);
  g0 = ~g0;
  i960_st32(g13 + 0xc0,iVar1 + 0x40);
  local_54[0] = (float)ram_rd32(0x500808);
  i960_ld32((void *)(iVar1 + 0x44),(int)local_54[0] + 0x1d14);
  i960_ld32((void *)(iVar1 + 0x40),local_30 + 4);
  gc_unit_to_ball(0);
  g0 = ~g0;
  i960_st32(g13 + 0xc4,iVar1 + 0x40);
  i960_ld32(&local_38,local_30 + 8);
  i960_ld32(&local_34,local_30 + 0xc);
  local_28 = 0x411e6666;
  if (local_38 <= 9.9) {
    if (local_38 == 9.9) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 5) == 0) {
    i960_ld32(&local_38,g13 + 0x27c);
    i960_ld32(&local_34,g13 + 0x280);
    local_38 = ABS(local_38);
    local_34 = local_34 & 0x7fffffff;
    local_3c = (uint)local_38 | local_34;
    if (local_3c == 0) {
      local_20 = 2;
    }
    else {
      local_20 = 4;
    }
    if ((local_20 & 2) == 0) {
      local_24 = 0x2d005a5a;
      cop_write(0x2d005a5a);
      cop_write((uint)local_38);
      cop_write(local_34);
      local_38 = (float)cop_read();
      local_34 = cop_read();
    }
  }
  i960_st32(g13 + 0xcc,(uint)&local_38);
  i960_st32(g13 + 0xd0,(uint)&local_34);
  i960_ld32(&local_24,local_30 + 0x10);
  i960_st32(g13 + 200,(uint)&local_24);
  i960_ld32(&local_24,local_30 + 0x14);
  i960_st32(g13 + 0x88,(uint)&local_24);
  local_54[0] = (float)ram_rd32(0x500804);
  i960_ld32((void *)(iVar1 + 0x44),(int)local_54[0] + 0x1d14);
  i960_ld32((void *)(iVar1 + 0x40),local_30 + 0x18);
  gc_unit_to_ball(0);
  i960_st32(g13 + 0x264,iVar1 + 0x40);
  local_54[0] = (float)ram_rd32(0x500808);
  i960_ld32((void *)(iVar1 + 0x44),(int)local_54[0] + 0x1d14);
  i960_ld32((void *)(iVar1 + 0x40),local_30 + 0x1c);
  gc_unit_to_ball(0);
  i960_st32(g13 + 0x268,iVar1 + 0x40);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

