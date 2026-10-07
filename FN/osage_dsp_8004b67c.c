/* GameCube native 8004b67c = i960 osage_dsp (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004c320) */
/* WARNING: Removing unreachable block (ram,0x8004bd0c) */
/* WARNING: Removing unreachable block (ram,0x8004b7a8) */
/* WARNING: Removing unreachable block (ram,0x8004bb34) */
/* WARNING: Removing unreachable block (ram,0x8004c018) */
/* WARNING: Removing unreachable block (ram,0x8004c684) */
/* WARNING: Removing unreachable block (ram,0x8004c7dc) */

undefined4 gc_osage_dsp(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  byte local_c4 [2];
  undefined2 local_c2;
  ushort local_c0 [8];
  undefined4 local_b0 [12];
  uint local_80 [5];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  uint local_44;
  uint local_40;
  float local_3c;
  uint local_38;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_3c,g13);
  if (((uint)local_3c & 8) != 0) goto LAB_8004c8d4;
  i960_ld32((void *)(iVar1 + 0x5c),g13 + 0x40);
  uVar2 = ram_rd8(0x50002b);
  local_3c = (float)(uVar2 & 0xff);
  local_40 = 0xc0;
  if ((1 << (int)local_3c & 0xc0U) == 0) {
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c & 0xffffffef);
    i960_st32(g13,(uint)&local_3c);
    local_40 = 0x300;
    if ((1 << (int)local_3c & 0x300U) != 0) {
      uVar2 = ram_rd8(0x500031);
      local_3c = (float)(uVar2 & 0xff);
      local_40 = 3;
      if ((1 << (int)local_3c & 3U) != 0) goto LAB_8004c8d4;
    }
    i960_ld32(&local_3c,g7);
    if (((uint)local_3c & 0x80) == 0) goto LAB_8004c8d4;
  }
  else {
    local_6c = (float)ram_rd32(0x500838);
    i960_ld32(&local_6c,(uint)local_6c);
    if (((uint)local_6c & 0x80000000) == 0) goto LAB_8004c8d4;
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c | 0x10);
    i960_st32(g13,(uint)&local_3c);
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c & 0xfffffffd);
    i960_st32(g13,(uint)&local_3c);
    i960_ld8(local_c4,g7 + 4);
    local_6c = (float)(uint)local_c4[0];
    if (local_6c == 0.0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 5) == 0) {
      local_3c = 9.405107e-38;
      cop_write(0x2000404);
      local_3c = 7.352994e-39;
      i960_ld32(&local_40,0x501128);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 4);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 8);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0xc);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x10);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x14);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x18);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x1c);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x20);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x24);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x28);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x2c);
      cop_write(local_40);
    }
    else {
      local_3c = 9.405107e-38;
      cop_write(0x2000404);
      local_3c = 7.353061e-39;
      i960_ld32(&local_40,0x501158);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 4);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 8);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0xc);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x10);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x14);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x18);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x1c);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x20);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x24);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x28);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x2c);
      cop_write(local_40);
    }
  }
  i960_ld32(&local_3c,g13);
  local_3c = (float)((uint)local_3c & 0xfffffeff);
  i960_st32(g13,(uint)&local_3c);
  local_6c = (float)ram_rd32(0x500814);
  i960_ld8(&local_c5,g7 + 4);
  local_68 = (float)(uint)local_c5;
  if (local_68 == 0.0) {
    local_38 = 2;
  }
  else {
    local_38 = 4;
  }
  if ((local_38 & 5) == 0) {
    i960_ld32(&local_3c,(uint)local_6c);
    if (((uint)local_3c & 2) == 0) goto LAB_8004bba4;
LAB_8004bb7c:
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c & 0xffffffdf);
    i960_st32(g13,(uint)&local_3c);
  }
  else {
    i960_ld32(&local_3c,(uint)local_6c);
    if (((uint)local_3c & 4) != 0) goto LAB_8004bb7c;
LAB_8004bba4:
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c | 0x20);
    i960_st32(g13,(uint)&local_3c);
  }
  i960_ld32(&local_6c,g13);
  if ((((uint)local_6c & 4) == 0) && (((uint)local_6c & 1) == 0)) {
    i960_ldl(&local_40,0xf00008);
    local_40 = 0xfffff;
    local_3c = (float)((0xfffed - ((uint)local_3c & 0xfffff)) / 0x19);
    i960_st32(g13 + 0x120,(uint)&local_3c);
  }
  i960_ld32(&local_3c,g10 + 0x2008);
  ram_wr32(0x50effc,g14);
  g14 = 0;
  i960_st32(g10,iVar1 + 0x78);
  uVar2 = ram_rd32(0x50effc);
  g14 = uVar2;
  ram_wr32(0x501800,(uint)local_3c);
  i960_ld8(&local_c6,g7 + 4);
  local_3c = (float)((uint)local_c6 * 8 + 0x501804);
  i960_ld32(&local_40,(uint)local_c6 * 8 + 0x501808);
  i960_ld32(&local_44,g10 + 0x2008);
  if (local_40 == 0) {
    local_38 = 2;
  }
  else {
    local_38 = 4;
  }
  if ((local_38 & 5) == 0) {
    i960_st32((uint)local_3c,(uint)&local_44);
  }
  else {
    local_44 = local_44 | 0x80000000;
    i960_st32(local_40 + 0x900000,(uint)&local_44);
  }
  local_3c = 7.428636e-39;
  ram_wr32(0x50e400,0x50e404);
  i960_ld32(&local_3c,g13);
  if (((uint)local_3c & 0x10) == 0) {
    i960_ldt(&local_68,g7 + 0x20c);
    local_68 = ABS(local_68);
    local_60 = ABS(local_60);
    if ((uint)local_68 < (uint)local_60) {
      local_38 = 4;
    }
    else if (local_68 == local_60) {
      local_38 = 2;
    }
    else {
      local_38 = 1;
    }
    if ((local_38 & 1) == 0) {
      local_68 = local_60;
    }
    fVar3 = (float)ram_rd32(0x50a00c);
    if ((int)local_68 < (int)fVar3) {
      local_38 = 4;
    }
    else if (local_68 == fVar3) {
      local_38 = 2;
    }
    else {
      local_38 = 1;
    }
    if ((local_38 & 1) == 0) {
      local_6c = 0.0;
    }
    else {
      local_6c = -0.5;
    }
  }
  else {
    local_6c = -999.9;
  }
  i960_st32(g13 + 0xe4,(uint)&local_6c);
  local_68 = 0.5;
  local_6c = local_6c + 0.5;
  i960_ld32(&local_68,g7 + 0x210);
  if (local_6c <= local_68) {
    if (local_68 == local_6c) {
      local_38 = 2;
    }
    else {
      local_38 = 1;
    }
  }
  else {
    local_38 = 4;
  }
  if ((local_38 & 4) == 0) {
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c & 0xffffffbf);
    i960_st32(g13,(uint)&local_3c);
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c & 0xffffff7f);
    i960_st32(g13,(uint)&local_3c);
  }
  else {
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c | 0x40);
    i960_st32(g13,(uint)&local_3c);
    i960_ld32(&local_3c,g13);
    local_3c = (float)((uint)local_3c | 0x80);
    i960_st32(g13,(uint)&local_3c);
  }
  gc_calc_kaze(0);
  local_6c = 0.0;
  i960_st32(g13 + 0x144,(uint)&local_6c);
  local_3c = 1.17709e-43;
  i960_st32(g13 + 0x50,(uint)&local_3c);
  i960_ld32((void *)(iVar1 + 100),g13 + 0x44);
  i960_ld32((void *)(iVar1 + 0x60),g13 + 0x48);
  while( true ) {
    i960_ld32(&local_6c,g9);
    g9 = g9 + 4;
    i960_st32(g8,(uint)&local_6c);
    g8 = g8 + 4;
    if (local_6c == 0.0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 2) != 0) break;
    if (local_6c == 4.2039e-45) {
      iVar4 = i960_cpu();
      i960_ld32(local_80,g9);
      i960_st32(g8,(uint)local_80);
      i960_ld32(local_b0,g9 + 4);
      i960_ld32(local_80,g13);
      if ((local_80[0] & 0x40) != 0) {
        local_b0[0] = 0x3f4ccccd;
      }
      i960_st32(g8 + 4,(uint)local_b0);
      i960_ld32(local_80,g13);
      if ((local_80[0] & 0x10) != 0) {
        local_80[0] = 1;
        i960_st32(g8,(uint)local_80);
      }
    }
    else if ((int)local_6c < 3) {
      if (local_6c == 1.4013e-45) {
        gc_os_set_osage(0);
      }
      else if (0 < (int)local_6c) {
        gc_os_set_coli(0);
      }
    }
    else if (local_6c == 7.00649e-45) {
      gc_os_set_matrix(0);
    }
    else if ((int)local_6c < 5) {
      gc_os_set_tsukene(0);
    }
    i960_ldl(&local_68,(int)local_6c * 8 + 0x67520);
    g9 = (int)local_68 + g9;
    g8 = (int)local_64 + g8;
  }
  local_3c = 1.1755304e-38;
  cop_write(0x800101);
  gc_osage_copro(0);
  local_3c = 2.3511328e-38;
  cop_write(0x1000202);
  gc_set_situation_flags(0);
  i960_ld8(&local_c7,g7 + 4);
  local_3c = (float)((uint)local_c7 * 8 + 0x501804);
  i960_ld32(&local_40,(uint)local_3c);
  i960_ld32(&local_44,g10 + 0x2008);
  i960_st32((int)local_3c + 4,(uint)&local_44);
  local_40 = local_40 | 0x80000000;
  i960_st32(g10,(uint)&local_40);
  i960_ld32(&local_3c,g10 + 0x2008);
  local_40 = ram_rd32(0x501800);
  local_3c = (float)((uint)local_3c | 0x80000000);
  i960_st32(local_40 + 0x900000,(uint)&local_3c);
  uVar2 = ram_rd8(0x500064);
  local_6c = (float)(uVar2 & 0xff);
  local_3c = 2.8026e-45;
  if ((uint)local_6c < 3) {
    if (local_6c == 2.8026e-45) {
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
    i960_ld32(&local_3c,g10 + 0x2008);
    ram_wr32(0x50effc,g14);
    g14 = 0;
    i960_st32(g10,iVar1 + 0x78);
    uVar2 = ram_rd32(0x50effc);
    g14 = uVar2;
    ram_wr32(0x501800,(uint)local_3c);
    local_3c = 7.355522e-39;
    i960_ld32(&local_40,0x501838);
    i960_ld32(&local_44,g10 + 0x2008);
    if (local_40 == 0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 5) == 0) {
      i960_st32((uint)local_3c,(uint)&local_44);
    }
    else {
      local_44 = local_44 | 0x80000000;
      i960_st32(local_40 + 0x900000,(uint)&local_44);
    }
    local_3c = 1.1755304e-38;
    cop_write(0x800101);
    local_3c = 2.4082975e-35;
    cop_write(0x6000c0c);
    local_3c = 3.0832816e-33;
    cop_write(0x9801313);
    cop_write((uint)local_3c);
    cop_write((uint)local_3c);
    cop_read();
    local_3c = 8.691421e-19;
    cop_write(0x21804343);
    local_3c = 0.0;
    cop_write(0);
    local_3c = 2.3511328e-38;
    cop_write(0x1000202);
    local_3c = 1.1755304e-38;
    cop_write(0x800101);
    local_68 = 1.0;
    local_64 = -1.0;
    local_3c = 7.524777e-37;
    cop_write(0x3800707);
    cop_write((uint)local_68);
    cop_write((uint)local_64);
    cop_write((uint)local_68);
    local_3c = 3.476781e-18;
    cop_write(0x22804545);
    local_3c = 0.0;
    cop_write(0);
    local_64 = 7.428636e-39;
    local_60 = (float)ram_rd32(0x50e400);
    while( true ) {
      local_3c = 3.0832816e-33;
      cop_write(0x9801313);
      cop_write((uint)local_68);
      cop_write((uint)local_68);
      local_68 = (float)cop_read();
      if ((uint)local_64 < (uint)local_60) {
        local_38 = 4;
      }
      else if (local_64 == local_60) {
        local_38 = 2;
      }
      else {
        local_38 = 1;
      }
      if ((local_38 & 2) != 0) break;
      local_3c = 1.1755304e-38;
      cop_write(0x800101);
      local_3c = 1.2041119e-35;
      cop_write(0x5800b0b);
      local_3c = local_64;
      i960_ld32(&local_40,(uint)local_64);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 4);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 8);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0xc);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x10);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x14);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x18);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x1c);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x20);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x24);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x28);
      cop_write(local_40);
      i960_ld32(&local_40,(int)local_3c + 0x2c);
      cop_write(local_40);
      local_64 = (float)((int)local_64 + 0x30);
      i960_ld32((void *)(iVar1 + 0x40),(uint)local_64);
      local_64 = (float)((int)local_64 + 4);
      if (g0 == 0) {
        local_38 = 2;
      }
      else {
        local_38 = 4;
      }
      if ((local_38 & 2) == 0) {
        i960_ld8(&local_c8,g7 + 4);
        g1 = (uint)local_c8;
        gc_set_obj();
      }
      local_3c = 2.3511328e-38;
      cop_write(0x1000202);
    }
    local_3c = 2.3511328e-38;
    cop_write(0x1000202);
    local_3c = 7.355522e-39;
    i960_ld32(&local_40,0x501834);
    i960_ld32(&local_44,g10 + 0x2008);
    i960_st32((int)local_3c + 4,(uint)&local_44);
    local_40 = local_40 | 0x80000000;
    i960_st32(g10,(uint)&local_40);
    i960_ld32(&local_3c,g10 + 0x2008);
    local_40 = ram_rd32(0x501800);
    local_3c = (float)((uint)local_3c | 0x80000000);
    i960_st32(local_40 + 0x900000,(uint)&local_3c);
  }
  i960_ld16(local_c0,g13 + 6);
  local_6c = (float)(local_c0[0] + 1);
  local_c2 = SUB42(local_6c,0);
  i960_st16(g13 + 6,(uint)&local_c2);
  i960_ld32(&local_6c,g13);
  if ((((uint)local_6c & 4) == 0) && (((uint)local_6c & 1) == 0)) {
    uVar2 = ram_rd8(0x500000);
    local_6c = (float)(uVar2 & 0xff);
    if (local_6c == 0.0) {
      local_38 = 2;
    }
    else {
      local_38 = 4;
    }
    if ((local_38 & 5) == 0) {
      i960_ldl(&local_40,0xf00008);
      local_40 = 0xfffff;
      local_3c = (float)((0xfffed - ((uint)local_3c & 0xfffff)) / 0x19);
      i960_st32(g13 + 0x124,(uint)&local_3c);
      i960_ld32(&local_44,g13 + 0x120);
      i960_ld32(&local_40,g13 + 0x124);
      local_3c = (float)(local_40 - local_44);
      i960_st32(g13 + 0x128,(uint)&local_3c);
      i960_ld32(&local_3c,g13);
      local_3c = (float)((uint)local_3c | 4);
      i960_st32(g13,(uint)&local_3c);
    }
  }
  i960_ld32(&local_3c,g13);
  local_3c = (float)((uint)local_3c & 0xfffffffe);
  i960_st32(g13,(uint)&local_3c);
LAB_8004c8d4:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

