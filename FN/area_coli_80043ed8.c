/* GameCube native 80043ed8 = i960 area_coli (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004420c) */
/* WARNING: Removing unreachable block (ram,0x80044898) */
/* WARNING: Removing unreachable block (ram,0x8004492c) */
/* WARNING: Removing unreachable block (ram,0x8004485c) */
/* WARNING: Removing unreachable block (ram,0x80044ac8) */

undefined4 gc_area_coli(int param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  byte local_98;
  byte local_97;
  byte local_96;
  byte local_95;
  byte local_94;
  byte local_93;
  byte local_92;
  byte local_91;
  byte local_90 [2];
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  short local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  short local_7a;
  ushort local_78;
  ushort local_76;
  short local_74;
  short local_72 [7];
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint local_30;
  
  iVar3 = i960_cpu();
  local_34 = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_34);
  cop_write((uint)local_34);
  cop_read();
  local_34 = 3.0622294e-05;
  cop_write(0x38007070);
  i960_ld32(&local_34,g7 + 0x1c);
  cop_write((uint)local_34);
  local_34 = (float)ram_rd32(0x50a010);
  cop_write((uint)local_34);
  local_34 = (float)ram_rd32(0x50a00c);
  cop_write((uint)local_34);
  local_34 = (float)ram_rd32(0x50027c);
  local_38 = 0.19;
  local_34 = local_34 - 0.19;
  i960_ld8(local_90,g7 + 0x1a18);
  local_38 = (float)(uint)local_90[0];
  if ((uint)local_38 < 3) {
    if (local_38 == 2.8026e-45) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
  }
  else {
    local_30 = 4;
  }
  if (((local_30 & 6) == 0) &&
     (i960_ld32(&local_3c,g7 + 0x70c), ((uint)local_3c & 0x200) == 0)) {
    local_38 = 10.0;
    local_34 = local_34 + 10.0;
  }
  cop_write((uint)local_34);
  i960_ld8(&local_91,g7 + 4);
  local_34 = (float)(uint)local_91;
  i960_ld8(&local_92,g7 + 0x1a18);
  local_38 = (float)(uint)local_92;
  if ((uint)local_38 < 4) {
    if (local_38 == 4.2039e-45) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 5) == 0) {
    local_34 = (float)((uint)local_34 | 0x80000000);
  }
  cop_write((uint)local_34);
  local_34 = (float)cop_read();
  i960_st32(g13 + 0x118,(uint)&local_34);
  local_34 = (float)cop_read();
  i960_st32(g13 + 0x11c,(uint)&local_34);
  local_34 = (float)cop_read();
  i960_st32(g13 + 0x120,(uint)&local_34);
  local_34 = (float)cop_read();
  i960_st32(g13 + 0x124,(uint)&local_34);
  local_34 = (float)cop_read();
  i960_st32(g7 + 0x670,(uint)&local_34);
  local_34 = (float)cop_read();
  i960_st32(g7 + 0x710,(uint)&local_34);
  cop_read4_to(&local_60);
  i960_stq(g7 + 0x660,&local_60);
  cop_read4_to(&local_60);
  i960_stq(g7 + 0xa58,&local_60);
  cop_read4_to(&local_60);
  i960_stq(g7 + 0x650,&local_60);
  cop_read4_to(&local_60);
  i960_st32(g7 + 0x614,(uint)&local_60);
  i960_st32(g7 + 0x674,(uint)&local_5c);
  i960_st32(g7 + 0x624,(uint)&local_58);
  i960_st32(g7 + 0x618,(uint)&local_54);
  i960_ld8(&local_93,g7 + 0xa29);
  local_38 = (float)(uint)local_93;
  if (local_38 == 0.0) {
    local_30 = 2;
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 5) == 0) {
    local_34 = 0.0;
    i960_st32(g7 + 0x624,(uint)&local_34);
  }
  i960_ld8(&local_94,g7 + 0x1a18);
  local_38 = (float)(uint)local_94;
  if ((uint)local_38 < 4) {
    if (local_38 == 4.2039e-45) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 5) == 0) {
    i960_ldq(&local_60,g7 + 0xa58);
    i960_stq(g7 + 0x660,&local_60);
    local_3c = -1.0;
    i960_ld32(&local_38,g7 + 0x660);
    local_34 = local_3c * local_38;
    i960_st32(g7 + 0x660,(uint)&local_34);
    local_3c = -1.0;
    i960_ld32(&local_38,g7 + 0x668);
    local_34 = local_3c * local_38;
    i960_st32(g7 + 0x668,(uint)&local_34);
  }
  else {
    local_3c = -1.0;
    i960_ld32(&local_38,g7 + 0x664);
    local_34 = local_3c * local_38;
    i960_st32(g7 + 0x664,(uint)&local_34);
    local_3c = -1.0;
    i960_ld32(&local_38,g7 + 0x66c);
    local_34 = local_3c * local_38;
    i960_st32(g7 + 0x66c,(uint)&local_34);
  }
  local_3c = -0.0;
  i960_ld32(&local_38,g7 + 0x660);
  if ((uint)local_3c < (uint)local_38) {
    local_30 = 4;
  }
  else if (local_3c == local_38) {
    local_30 = 2;
  }
  else {
    local_30 = 1;
  }
  if ((local_30 & 5) == 0) {
    local_34 = 0.0;
    i960_st32(g7 + 0x660,(uint)&local_34);
  }
  local_3c = -0.0;
  i960_ld32(&local_38,g7 + 0x664);
  if ((uint)local_3c < (uint)local_38) {
    local_30 = 4;
  }
  else if (local_3c == local_38) {
    local_30 = 2;
  }
  else {
    local_30 = 1;
  }
  if ((local_30 & 5) == 0) {
    local_34 = 0.0;
    i960_st32(g7 + 0x664,(uint)&local_34);
  }
  local_3c = -0.0;
  i960_ld32(&local_38,g7 + 0x668);
  if ((uint)local_3c < (uint)local_38) {
    local_30 = 4;
  }
  else if (local_3c == local_38) {
    local_30 = 2;
  }
  else {
    local_30 = 1;
  }
  if ((local_30 & 5) == 0) {
    local_34 = 0.0;
    i960_st32(g7 + 0x668,(uint)&local_34);
  }
  local_3c = -0.0;
  i960_ld32(&local_38,g7 + 0x66c);
  if ((uint)local_3c < (uint)local_38) {
    local_30 = 4;
  }
  else if (local_3c == local_38) {
    local_30 = 2;
  }
  else {
    local_30 = 1;
  }
  if ((local_30 & 5) == 0) {
    local_34 = 0.0;
    i960_st32(g7 + 0x66c,(uint)&local_34);
  }
  i960_ldl(&local_60,g7 + 0x660);
  local_60 = local_60 + local_5c;
  i960_st32(g7 + 0x644,(uint)&local_60);
  i960_ldl(&local_60,g7 + 0x668);
  local_60 = local_60 + local_5c;
  i960_st32(g7 + 0x64c,(uint)&local_60);
  local_64 = ram_rd8(0x50002b);
  local_64 = local_64 & 0xff;
  uVar4 = ram_rd8(0x500031);
  local_60 = (float)(uVar4 & 0xff);
  local_34 = 4.2039e-45;
  if (local_64 < 4) {
    if (local_64 == 3) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 5) == 0) {
    local_5c = 7.00649e-45;
    if ((uint)local_60 < 5) {
      local_30 = 4;
    }
    else if (local_60 == 7.00649e-45) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
    if ((local_30 & 5) == 0) {
      local_34 = 0.0;
      i960_st32(g7 + 0x644,(uint)&local_34);
      local_34 = 0.0;
      i960_st32(g7 + 0x64c,(uint)&local_34);
    }
  }
  i960_ld32(&local_48,g7 + 0x644);
  i960_ld32(&local_44,g7 + 0x64c);
  local_64 = 0;
  if ((int)local_48 < 1) {
    if (local_48 == 0.0) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 2) == 0) {
    uVar4 = (uint)local_48 >> 0x1d;
    local_48 = (float)((uint)local_48 >> 0x1f);
    i960_st32(g7 + (uVar4 & 4) + 0x650,(uint)&local_64);
  }
  if ((int)local_44 < 1) {
    if (local_44 == 0.0) {
      local_30 = 2;
    }
    else {
      local_30 = 1;
    }
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 2) == 0) {
    uVar4 = (uint)local_44 >> 0x1d;
    local_44 = (float)((uint)local_44 >> 0x1f);
    i960_st32(g7 + (uVar4 & 4) + 0x658,(uint)&local_64);
  }
  i960_ldt(&local_60,g7 + 500);
  local_50 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_34 = 5.1766895e-26;
  cop_write(0x15802b2b);
  cop_write((uint)local_60);
  cop_write(local_50);
  cop_write((uint)local_58);
  cop_write((uint)local_48);
  local_60 = (float)cop_read();
  i960_st32(g7 + 0x680,(uint)&local_60);
  i960_ld8(&local_95,g7 + 4);
  local_50 = (uint)local_95;
  i960_ld32(&local_44,g7 + 0x644);
  i960_ld32(&local_40,g7 + 0x64c);
  local_44 = ABS(local_44);
  local_40 = ABS(local_40);
  if (local_44 == 0.0) {
    local_30 = 2;
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 2) == 0) {
    if (local_40 == 0.0) {
      local_30 = 2;
    }
    else {
      local_30 = 4;
    }
    if ((local_30 & 2) == 0) {
      if (local_40 <= local_44) {
        if (local_44 == local_40) {
          local_30 = 2;
        }
        else {
          local_30 = 1;
        }
      }
      else {
        local_30 = 4;
      }
      if ((local_30 & 4) != 0) goto LAB_80044a8c;
    }
    i960_ld32(&local_48,g7 + 0x644);
    local_44 = ABS(local_48);
    if (local_44 == 0.0) {
      local_30 = 2;
    }
    else {
      local_30 = 4;
    }
    if ((local_30 & 2) == 0) {
      i960_ld16(local_72,g7 + 0x26);
      local_60 = (float)(int)local_72[0];
      local_7a = local_72[0];
      i960_st16(g13 + local_50 * 2 + 0x1f0,(uint)&local_7a);
      local_3c = 4.0178e-41;
      uVar4 = (uint)local_48 ^ (uint)local_60;
      local_60 = (float)((uint)local_60 & 0x7000);
      local_64 = uVar4 >> 0x14 & 0x800;
      local_40 = (float)(uVar4 >> 0x1c & 8);
      i960_ld32(&local_38,g7 + 0xa08);
      local_34 = (float)(local_64 | (uint)local_38);
      i960_st32(g7 + 0xa08,(uint)&local_34);
      local_60 = (float)((uint)local_60 >> 0xc | (uint)local_40);
      i960_ld8(&local_96,(int)local_60 + 0x2e260);
      local_44 = (float)(uint)local_96;
      local_40 = (float)((uint)local_44 | (uint)local_40);
      local_34 = 2.8026e-45;
      local_7c = 2;
      i960_st16(g13 + local_50 * 2 + 0x23c,(uint)&local_7c);
      local_7e = SUB42(local_40,0);
      i960_st16(g13 + local_50 * 2 + 500,(uint)&local_7e);
      local_40 = (float)((uint)local_40 & 0xfffffff7);
      local_80 = SUB42(local_40,0);
      i960_st16(g7 + 0xae2,(uint)&local_80);
      goto LAB_80044c9c;
    }
  }
LAB_80044a8c:
  i960_ld32(&local_48,g7 + 0x64c);
  local_44 = ABS(local_48);
  if (local_44 == 0.0) {
    local_30 = 2;
  }
  else {
    local_30 = 4;
  }
  if ((local_30 & 2) == 0) {
    i960_ld32(&local_38,g7 + 0x644);
    local_38 = ABS(local_38);
    if (local_38 <= local_44) {
      if (local_44 == local_38) {
        local_30 = 2;
      }
      else {
        local_30 = 1;
      }
    }
    else {
      local_30 = 4;
    }
    if ((local_30 & 4) == 0) {
      i960_ld16(&local_74,g7 + 0x26);
      local_60 = (float)(int)local_74;
      local_82 = local_74;
      i960_st16(g13 + local_50 * 2 + 0x1f0,(uint)&local_82);
      local_5c = 2.29589e-41;
      local_48 = (float)((uint)local_48 >> 0x10);
      uVar4 = (uint)local_48 ^ (int)local_60 - 0x4000U;
      local_64 = uVar4 >> 4 & 0x800;
      local_4c = (float)(uVar4 >> 0xc & 8);
      local_60 = (float)(((int)local_60 - 0x4000U & 0x7000) >> 0xc);
      local_3c = 4.0178e-41;
      i960_ld32(&local_38,g7 + 0xa08);
      local_34 = (float)(local_64 | (uint)local_38);
      i960_st32(g7 + 0xa08,(uint)&local_34);
      local_60 = (float)((uint)local_60 | (uint)local_4c);
      i960_ld8(&local_97,(int)local_60 + 0x2e260);
      local_44 = (float)(uint)local_97;
      local_4c = (float)((uint)local_44 | (uint)local_4c);
      local_34 = 2.8026e-45;
      local_84 = 2;
      i960_st16(g13 + local_50 * 2 + 0x23c,(uint)&local_84);
      local_86 = SUB42(local_4c,0);
      i960_st16(g13 + local_50 * 2 + 500,(uint)&local_86);
      local_4c = (float)((uint)local_4c & 0xfffffff7);
      local_88 = SUB42(local_4c,0);
      i960_st16(g7 + 0xae2,(uint)&local_88);
    }
  }
LAB_80044c9c:
  i960_ld32(&local_60,g7 + 0x650);
  local_5c = (float)(g7 + 0x654);
  local_48 = 0.0;
  local_44 = 4.2039e-45;
  do {
    i960_ld32(&local_58,(uint)local_5c);
    fVar2 = local_60;
    if (local_58 <= local_60) {
      if (local_60 == local_58) {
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
      local_48 = (float)(4 - (int)local_44);
      local_34 = local_60;
      local_60 = local_58;
      local_58 = fVar2;
    }
    local_5c = (float)((int)local_5c + 4);
    if ((uint)local_44 < 2) {
      if (local_44 == 1.4013e-45) {
        local_30 = 2;
      }
      else {
        local_30 = 1;
      }
    }
    else {
      local_30 = 4;
    }
    local_44 = (float)((int)local_44 - 1);
  } while ((local_30 & 4) != 0);
  if (((uint)local_48 & 2) == 0) {
    local_4c = local_40;
  }
  local_48 = (float)((int)local_48 << 4);
  local_4c = (float)((uint)local_4c & 7 | (uint)local_48);
  local_8a = SUB42(local_4c,0);
  i960_st16(g13 + local_50 * 2 + 0x1f8,(uint)&local_8a);
  i960_ld8(&local_98,g7 + 4);
  local_54 = (uint)local_98;
  local_48 = (float)(~local_54 & 1);
  local_64 = ram_rd32((~local_54 & 1) * 4 + 0x500804);
  i960_ld32(&local_60,local_64 + 0x650);
  local_48 = 0.0;
  local_5c = (float)(local_64 + 0x654);
  local_44 = 4.2039e-45;
  do {
    i960_ld32(&local_58,(uint)local_5c);
    fVar2 = local_60;
    if (local_58 <= local_60) {
      if (local_60 == local_58) {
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
      local_48 = (float)(4 - (int)local_44);
      local_34 = local_60;
      local_60 = local_58;
      local_58 = fVar2;
    }
    local_5c = (float)((int)local_5c + 4);
    if ((uint)local_44 < 2) {
      if (local_44 == 1.4013e-45) {
        local_30 = 2;
      }
      else {
        local_30 = 1;
      }
    }
    else {
      local_30 = 4;
    }
    local_44 = (float)((int)local_44 - 1);
  } while ((local_30 & 4) != 0);
  i960_st32(g13 + local_50 * 4 + 0x204,(uint)&local_60);
  if ((local_54 & 1) != 0) {
    local_44 = (float)(~(uint)local_48 & 1);
    local_48 = (float)((uint)local_48 & 2 | (uint)local_44);
  }
  i960_ld32(&local_40,g13 + 0x1e0);
  local_44 = (float)(((int)local_40 * 2 ^ (uint)local_40) >> 0xc & 4);
  uVar4 = (uint)local_40 >> 0xc;
  local_48 = (float)((uint)local_44 | (uint)local_48);
  local_40 = (float)((uint)local_40 >> 0xd);
  i960_ld16(&local_76,(uVar4 & 0xffffe) + 0x2e250);
  local_40 = (float)(uint)local_76;
  local_48 = (float)((uint)local_48 | (uint)local_40);
  i960_ld16(&local_78,(int)local_48 * 2 + 0x2e230);
  local_44 = (float)(uint)local_78;
  local_8c = SUB42(local_48,0);
  i960_st16(g13 + local_50 * 2 + 0x1fc,(uint)&local_8c);
  local_8e = SUB42(local_44,0);
  i960_st16(g13 + local_50 * 2 + 0x200,(uint)&local_8e);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

