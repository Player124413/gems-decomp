/* GameCube native 800486dc = i960 efc_mabuta_cont (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80048948) */

undefined4 gc_efc_mabuta_cont(int param_1)

{
  int iVar1;
  undefined1 local_88;
  undefined1 local_87;
  byte local_86;
  byte local_85;
  byte local_84;
  byte local_83;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66;
  ushort local_64 [8];
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  
  iVar1 = i960_cpu();
  local_24 = ram_rd8(0x50002b);
  local_24 = local_24 & 0xff;
  local_28 = 0xe;
  if (local_24 < 0xf) {
    if (local_24 == 0xe) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 2) != 0) {
LAB_80048cc8:
    local_50 = 0;
    local_80 = 0;
    i960_st16(g7 + 0x2a92,(uint)&local_80);
    local_82 = (undefined2)local_50;
    i960_st16(g7 + 0x2a94,(uint)&local_82);
    if (param_1 != 0) {
      i960_ret();
    }
    return 0;
  }
  local_28 = 0xf;
  if (local_24 < 0x10) {
    if (local_24 == 0xf) {
      local_20 = 2;
    }
    else {
      local_20 = 1;
    }
  }
  else {
    local_20 = 4;
  }
  if ((local_20 & 2) != 0) goto LAB_80048cc8;
  local_50 = ram_rd32(0x500814);
  i960_ld32(&local_24,local_50);
  if ((((local_24 & 2) == 0) || (i960_ld32(&local_24,local_50), (local_24 & 4) == 0)) ||
     (i960_ld32(&local_54,g7 + 0x1a4), (local_54 & 0x100) != 0))
  goto LAB_80048cc8;
  i960_ld8(&local_83,g7 + 0x2a92);
  local_54 = (uint)local_83;
  if ((local_83 & 4) == 0) {
    if ((local_83 & 2) == 0) goto LAB_80048cb8;
    gc_rand(0);
    local_48 = 0xf;
    local_4c = g0 & 0xf;
    if (local_4c < 7) {
      if (local_4c == 6) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
    }
    else {
      local_20 = 4;
    }
    if ((local_20 & 3) == 0) {
      local_54 = local_54 | 4;
      local_87 = (undefined1)local_54;
      i960_st8(g7 + 0x2a92,(uint)&local_87);
      goto LAB_80048898;
    }
  }
  else {
LAB_80048898:
    i960_ld8(&local_84,g7 + 0x2a93);
    local_4c = (uint)local_84;
    local_48 = 10;
    if (local_4c < 0xb) {
      if (local_4c == 10) {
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
      i960_ld8(&local_85,g7 + 0x1b0);
      local_44 = (uint)local_85;
      i960_ld32(&local_48,local_44 * 4 + 0x34c0e);
      if (local_48 == 0) {
        local_20 = 2;
      }
      else {
        local_20 = 4;
      }
      if ((local_20 & 2) == 0) {
        i960_ld16(local_64,local_48 + local_4c * 2);
        local_48 = (uint)local_64[0];
        local_76 = local_64[0];
        i960_st16(g7 + 0x2a94,(uint)&local_76);
        g1 = 0;
        g0 = local_48;
        gc_set_obj();
        if (local_44 < 3) {
          if (local_44 == 2) {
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
          if (local_44 < 0x1d) {
            if (local_44 == 0x1c) {
              local_20 = 2;
            }
            else {
              local_20 = 1;
            }
          }
          else {
            local_20 = 4;
          }
          if ((local_20 & 2) != 0) {
            local_44 = 0x34e8e;
            i960_ld32(&local_24,g7);
            if ((local_24 & 2) == 0) {
              i960_ld16(&local_6c,local_44 + 2);
              local_48 = (uint)local_6c;
            }
            else {
              i960_ld16(&local_6a,local_44);
              local_48 = (uint)local_6a;
            }
            goto LAB_80048acc;
          }
        }
        else {
          local_44 = 0x34e86;
          i960_ld32(&local_24,g7);
          if ((local_24 & 2) == 0) {
            i960_ld16(&local_68,local_44 + 2);
            local_48 = (uint)local_68;
          }
          else {
            i960_ld16(&local_66,local_44);
            local_48 = (uint)local_66;
          }
LAB_80048acc:
          local_78 = (undefined2)local_48;
          i960_st16(g7 + 0x48,(uint)&local_78);
        }
        local_24 = ram_rd32(0x508000);
        if ((local_24 & 0x20) == 0) {
          local_50 = 1;
          local_4c = local_4c + 1;
          local_88 = (undefined1)local_4c;
          i960_st8(g7 + 0x2a93,(uint)&local_88);
        }
        goto LAB_80048cb8;
      }
    }
  }
  local_50 = 0;
  local_7a = 0;
  i960_st16(g7 + 0x2a92,(uint)&local_7a);
  local_7c = (undefined2)local_50;
  i960_st16(g7 + 0x2a94,(uint)&local_7c);
  i960_ld8(&local_86,g7 + 0x1b0);
  local_44 = (uint)local_86;
  if (local_44 < 3) {
    if (local_44 == 2) {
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
    if (local_44 < 0x1d) {
      if (local_44 == 0x1c) {
        local_20 = 2;
      }
      else {
        local_20 = 1;
      }
    }
    else {
      local_20 = 4;
    }
    if ((local_20 & 2) == 0) goto LAB_80048cb8;
    local_44 = 0x34e8e;
    i960_ld32(&local_24,g7);
    if ((local_24 & 2) == 0) {
      i960_ld16(&local_74,local_44 + 6);
      local_48 = (uint)local_74;
    }
    else {
      i960_ld16(&local_72,local_44 + 4);
      local_48 = (uint)local_72;
    }
  }
  else {
    local_44 = 0x34e86;
    i960_ld32(&local_24,g7);
    if ((local_24 & 2) == 0) {
      i960_ld16(&local_70,local_44 + 6);
      local_48 = (uint)local_70;
    }
    else {
      i960_ld16(&local_6e,local_44 + 4);
      local_48 = (uint)local_6e;
    }
  }
  local_7e = (undefined2)local_48;
  i960_st16(g7 + 0x48,(uint)&local_7e);
LAB_80048cb8:
  if (param_1 == 0) {
    return 0;
  }
  i960_ret();
  return 0;
}

