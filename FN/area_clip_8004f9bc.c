/* GameCube native 8004f9bc = i960 area_clip (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004fb28) */

undefined4 gc_area_clip(int param_1)

{
  int iVar1;
  float fVar2;
  byte local_78;
  byte local_77;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66 [7];
  uint local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_30;
  uint local_28;
  uint local_24;
  longlong local_20;
  longlong local_18;
  
  iVar1 = i960_cpu();
  local_44 = 0;
  local_38 = 0x50e000;
  local_48 = 0;
  i960_ld16(local_66,g2);
  local_50 = (uint)local_66[0];
  local_4c = 0;
  g2 = g2 + 2;
  do {
    i960_ld16(&local_68,g2);
    local_58 = (uint)local_68;
    i960_ld16(&local_6a,local_38 + local_58);
    local_3c = (uint)local_6a;
    i960_ld16(&local_6c,g2 + 2);
    local_58 = (uint)local_6c;
    i960_ld16(&local_6e,local_38 + local_58);
    local_40 = (uint)local_6e;
    local_3c = local_40 & local_3c;
    i960_ld16(&local_70,g2 + 4);
    local_58 = (uint)local_70;
    i960_ld8(&local_77,local_38 + local_58);
    local_40 = (uint)local_77;
    local_3c = local_40 & local_3c;
    i960_ld16(&local_72,g2 + 6);
    local_58 = (uint)local_72;
    i960_ld8(&local_78,local_38 + local_58);
    local_40 = (uint)local_78;
    local_3c = local_40 & local_3c;
    g2 = g2 + 8;
    if (local_3c == 0) {
      local_24 = 2;
    }
    else {
      local_24 = 4;
    }
    if ((local_24 & 5) == 0) {
      i960_ld16(&local_74,g3 + local_4c * 2);
      local_30 = (uint)local_74;
      if (local_48 < local_30) {
        local_24 = 4;
      }
      else if (local_48 == local_30) {
        local_24 = 2;
      }
      else {
        local_24 = 1;
      }
      if ((local_24 & 2) == 0) {
        g1 = 0;
        g0 = local_30;
        gc_set_obj();
        local_44 = local_44 | 1 << local_4c;
      }
    }
    if (local_50 < local_4c) {
      local_24 = 4;
    }
    else if (local_50 == local_4c) {
      local_24 = 2;
    }
    else {
      local_24 = 1;
    }
    local_4c = local_4c + 1;
  } while ((local_24 & 1) != 0);
  local_54 = 0.0;
  local_50 = 0;
  local_4c = 0;
  local_28 = 0x9801313;
  cop_write(0x9801313);
  cop_write(local_28);
  cop_write(local_28);
  cop_read();
  local_28 = 0x35006a6a;
  cop_write(0x35006a6a);
  cop_write((uint)local_54);
  cop_write(local_50);
  cop_write(local_4c);
  local_54 = (float)cop_read();
  local_50 = cop_read();
  fVar2 = (float)cop_read();
  local_58 = 0xa0;
  local_18 = (longlong)(int)(fVar2 + 320.0);
  local_20 = (longlong)(int)(local_54 + 320.0);
  local_54 = (float)((uint)(int)(local_54 + 320.0) / 0xa0 & 3);
  local_4c = (int)local_54 + ((uint)(int)(fVar2 + 320.0) / 0xa0 & 3) * 4;
  if ((local_44 & 1 << local_4c) == 0) {
    i960_ld16(&local_76,g3 + local_4c * 2);
    local_30 = (uint)local_76;
    g1 = 0;
    g0 = local_30;
    gc_set_obj();
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

