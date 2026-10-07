/* GameCube native 80050eb8 = i960 cage_clip_m (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80051460) */

undefined4 gc_cage_clip_m(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort local_68;
  ushort local_66;
  ushort local_64 [8];
  float local_54;
  float local_50;
  float local_4c;
  uint local_48;
  float local_44;
  float local_40;
  float local_3c;
  uint local_38;
  uint local_34;
  float local_30;
  undefined4 local_24;
  uint local_20;
  
  iVar2 = i960_cpu();
  local_24 = 0x800101;
  cop_write(0x800101);
  i960_ldl(&local_50,g4 * 8 + 0x903d0);
  local_38 = 0;
  local_24 = 0x3000606;
  cop_write(0x3000606);
  cop_write(local_38);
  cop_write(local_38);
  cop_write((uint)local_50);
  local_34 = ram_rd8(0x500064);
  local_50 = (float)((local_34 & 0xff) * 0x100);
  local_34 = local_34 & 0xff;
  g2 = (int)local_50 + 0x8f454;
  i960_ld32(&local_54,(int)local_50 + 0x8f3d0);
  i960_ld16(local_64,(int)local_50 + 0x8f3f0);
  local_48 = (uint)local_64[0];
  local_44 = (float)((int)local_4c * 0x10);
  g2 = (int)local_44 + g2;
  if (((uint)local_54 & 0x100000) != 0) {
    local_24 = 0x3000606;
    cop_write(0x3000606);
    local_24 = 0;
    cop_write(0);
    local_24 = 0;
    cop_write(0);
    local_24 = 0x40c00000;
    cop_write(0x40c00000);
    g1 = 0;
    g0 = local_48;
    gc_set_obj();
    local_24 = 0x3000606;
    cop_write(0x3000606);
    local_24 = 0x80000000;
    cop_write(0x80000000);
    local_24 = 0x80000000;
    cop_write(0x80000000);
    local_24 = 0xc0c00000;
    cop_write(0xc0c00000);
  }
  i960_ldl(&local_40,0x501084);
  local_38 = 0;
  local_48 = 0x40c00000;
  g3 = 0x24c80;
  local_34 = 8;
  if (((uint)local_54 & 0x80000) != 0) {
    g3 = 0x24ca4;
    local_34 = 4;
  }
  if (((uint)local_54 & 0x200000) != 0) {
    g3 = 0x24cb8;
    local_34 = 2;
  }
  if (((uint)local_54 & 0x20000000) != 0) {
    g3 = 0x24cc4;
    local_34 = 3;
  }
  if (((uint)local_54 & 0x400000) != 0) {
    g3 = 0x24cd4;
    local_34 = 1;
  }
  i960_ld32(&local_4c,g3);
  g3 = g3 + 4;
  local_24 = 0x14802929;
  cop_write(0x14802929);
  cop_write((uint)local_4c);
  cop_write(local_38);
  cop_write(local_48);
  local_4c = (float)cop_read();
  local_44 = (float)cop_read();
  local_30 = (float)cop_read();
  local_24 = 0x40000000;
  local_4c = (local_40 * local_4c) / local_30;
  local_44 = (local_3c * local_44) / local_30;
  if (2.0 <= local_30) {
    if (local_30 == 2.0) {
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
    local_54 = 4.34403e-44;
  }
  else {
    if (-248.0 <= local_4c) {
      if (local_4c == -248.0) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    local_54 = (float)(uint)!bVar1;
    local_24 = 0x43780000;
    if (248.0 <= local_4c) {
      if (local_4c == 248.0) {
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
      local_54 = (float)((uint)local_54 | 2);
    }
  }
  do {
    i960_ld32(&local_4c,g3);
    g3 = g3 + 4;
    local_24 = 0x14802929;
    cop_write(0x14802929);
    cop_write((uint)local_4c);
    cop_write(local_38);
    cop_write(local_48);
    local_4c = (float)cop_read();
    local_44 = (float)cop_read();
    local_30 = (float)cop_read();
    local_24 = 0x40000000;
    local_4c = (local_40 * local_4c) / local_30;
    if (2.0 <= local_30) {
      if (local_30 == 2.0) {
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
      if (-248.0 <= local_4c) {
        if (local_4c == -248.0) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      local_44 = (float)(uint)!bVar1;
      local_24 = 0x43780000;
      if (248.0 <= local_4c) {
        if (local_4c == 248.0) {
          bVar1 = false;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) {
        local_44 = (float)((uint)local_44 | 2);
      }
    }
    else {
      local_44 = 4.34403e-44;
    }
    local_50 = (float)((uint)local_54 & (uint)local_44);
    if (local_50 == 0.0) {
      local_20 = 2;
    }
    else {
      local_20 = 4;
    }
    if ((local_20 & 5) == 0) {
      uVar3 = ram_rd8(0x500064);
      local_54 = (float)(uVar3 & 0xff);
      if ((uint)local_54 < 5) {
        if (local_54 == 5.60519e-45) {
          local_20 = 2;
        }
        else {
          local_20 = 1;
        }
      }
      else {
        local_20 = 4;
      }
      if ((local_20 & 2) == 0) {
        if ((uint)local_54 < 2) {
          if (local_54 == 1.4013e-45) {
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
          uVar3 = ram_rd32(0x500020);
          local_54 = (float)((uVar3 & 0x7f) >> 1);
          local_50 = 1.77965e-43;
          i960_ld32(&local_54,(uVar3 & 0x7e) * 2 + 0x90e8c);
          local_24 = 0x3000606;
          cop_write(0x3000606);
          local_24 = 0;
          cop_write(0);
          local_24 = 0;
          cop_write(0);
          local_24 = 0x40c00000;
          cop_write(0x40c00000);
          g1 = 0;
          g0 = local_54;
          gc_set_obj();
          local_24 = 0x3000606;
          cop_write(0x3000606);
          local_24 = 0;
          cop_write(0);
          local_24 = 0;
          cop_write(0);
          local_24 = 0xc0c00000;
          cop_write(0xc0c00000);
        }
        else {
          uVar3 = ram_rd8(0x500064);
          local_54 = (float)(uVar3 & 0xff);
          if ((uint)local_54 < 0xb) {
            if (local_54 == 1.4013e-44) {
              local_20 = 2;
            }
            else {
              local_20 = 1;
            }
          }
          else {
            local_20 = 4;
          }
          if ((local_20 & 2) == 0) {
            if ((uint)local_54 < 10) {
              if (local_54 == 1.26117e-44) {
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
              local_54 = (float)ram_rd32(0x500498);
              if (((uint)local_54 & 4) != 0) goto LAB_80051814;
              uVar3 = ram_rd16(0x50049e);
              local_50 = (float)(uVar3 & 0xffff);
              local_54 = -0.1;
              local_24 = 0xb801717;
              cop_write(0xb801717);
              cop_write((uint)local_50);
              local_50 = (float)cop_read();
              local_24 = 0x3000606;
              local_50 = local_50 * local_54;
              cop_write(0x3000606);
              local_24 = 0;
              cop_write(0);
              cop_write((uint)local_50);
              local_24 = 0x40c00000;
              cop_write(0x40c00000);
              local_54 = 4.72658e-42;
              g1 = 0;
              g0 = 0xd2d;
              gc_set_obj();
              local_50 = -local_50;
              local_24 = 0x3000606;
              cop_write(0x3000606);
              local_24 = 0;
              cop_write(0);
              cop_write((uint)local_50);
              local_24 = 0xc0c00000;
              cop_write(0xc0c00000);
            }
            else {
              i960_ld16(&local_68,g2);
              local_50 = (float)(uint)local_68;
              local_24 = 0x3000606;
              cop_write(0x3000606);
              local_24 = 0;
              cop_write(0);
              local_24 = 0;
              cop_write(0);
              local_24 = 0x40c00000;
              cop_write(0x40c00000);
              g1 = 0;
              g0 = local_50;
              gc_set_obj();
              local_24 = 0x3000606;
              cop_write(0x3000606);
              local_24 = 0;
              cop_write(0);
              local_24 = 0;
              cop_write(0);
              local_24 = 0xc0c00000;
              cop_write(0xc0c00000);
            }
          }
          else {
LAB_80051814:
            uVar3 = ram_rd32(0x500020);
            local_54 = (float)(uVar3 & 0x3f);
            local_50 = 8.82818e-44;
            i960_ld16(&local_66,(int)local_54 * 2 + 0x90dec);
            local_54 = (float)(uint)local_66;
            local_24 = 0x3000606;
            cop_write(0x3000606);
            local_24 = 0;
            cop_write(0);
            local_24 = 0;
            cop_write(0);
            local_24 = 0x40c00000;
            cop_write(0x40c00000);
            g1 = 0;
            g0 = local_54;
            gc_set_obj();
            local_24 = 0x3000606;
            cop_write(0x3000606);
            local_24 = 0;
            cop_write(0);
            local_24 = 0;
            cop_write(0);
            local_24 = 0xc0c00000;
            cop_write(0xc0c00000);
          }
        }
      }
      else {
        i960_ld32(&local_54,g1 * 4 + 0x24aac);
        local_24 = 0x800101;
        cop_write(0x800101);
        local_24 = 0x3000606;
        cop_write(0x3000606);
        local_24 = 0;
        cop_write(0);
        local_24 = 0;
        cop_write(0);
        local_24 = 0x40c00000;
        cop_write(0x40c00000);
        g1 = 0;
        g0 = local_54;
        gc_set_obj();
        local_24 = 0x3000606;
        cop_write(0x3000606);
        local_24 = 0;
        cop_write(0);
        local_24 = 0;
        cop_write(0);
        local_24 = 0xc0c00000;
        cop_write(0xc0c00000);
        local_24 = 0x1000202;
        cop_write(0x1000202);
      }
    }
    local_54 = local_44;
    g2 = g2 + 2;
    if (local_34 < 2) {
      if (local_34 == 1) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
    }
    else {
      local_20 = 4;
    }
    local_34 = local_34 - 1;
    if ((local_20 & 4) == 0) {
      local_24 = 0x1000202;
      cop_write(0x1000202);
      if (param_1 != 0) {
        i960_ret();
      }
      return 0;
    }
  } while( true );
}

