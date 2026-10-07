/* GameCube native 8004114c = i960 coli_cont_cop (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_coli_cont_cop(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_78;
  byte local_77;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70 [2];
  undefined1 auStack_6c [12];
  uint local_60;
  float local_5c;
  uint local_58;
  float local_54;
  uint local_50;
  float local_4c [2];
  float local_44;
  uint local_40;
  float local_3c;
  uint local_38;
  float local_34;
  float local_30;
  uint local_2c;
  
  iVar1 = i960_cpu();
  i960_ldt(&local_5c,g7 + 500);
  i960_ldt(local_4c,g8 + 500);
  local_3c = local_4c[0] - local_5c;
  local_30 = 2.715654e-20;
  local_34 = local_44 - local_54;
  cop_write(0x1f003e3e);
  cop_write((uint)local_3c);
  cop_write((uint)local_34);
  cop_write((uint)local_5c);
  cop_write(local_58);
  cop_write((uint)local_54);
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  gc_calc_attack_flag(0);
  local_60 = g3;
  uVar2 = ram_rd32(0x500808);
  g7 = uVar2;
  gc_calc_attack_flag(0);
  local_50 = g3;
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  i960_ld8(&local_77,g7 + 0x821);
  local_40 = (uint)local_77;
  uVar2 = ram_rd32(0x500808);
  g7 = uVar2;
  i960_ld8(&local_78,g7 + 0x821);
  local_3c = (float)(uint)local_78;
  local_30 = 1.6970761e-21;
  cop_write(0x1d003a3a);
  cop_write(local_60);
  cop_write(local_50);
  cop_write(local_40);
  cop_write((uint)local_3c);
  gc_coli_ram_init(0);
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  uVar2 = ram_rd32(0x500808);
  g8 = uVar2;
  gc_area_coli(0);
  uVar2 = ram_rd32(0x500808);
  g7 = uVar2;
  uVar2 = ram_rd32(0x500804);
  g8 = uVar2;
  gc_area_coli(0);
  gc_decide_coli_kind(0);
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  i960_ld32(&local_34,g7 + 0x1a4);
  if (((uint)local_34 & 0x20000000) == 0) {
    uVar2 = ram_rd32(0x500808);
    g8 = uVar2;
    i960_ld32(&local_34,g8 + 0x1a4);
    if (((uint)local_34 & 0x20000000) != 0) goto LAB_8004150c;
    uVar2 = g6;
    if ((uVar2 & 1) != 0) {
LAB_800414f8:
      gc_decide_dir(0);
      gc_coli_recalc_pos(auStack_6c);
      goto LAB_800416e0;
    }
    if ((uVar2 & 0x20) == 0) {
      if ((uVar2 & 0x80) != 0) {
        i960_ld16(&local_74,g8 + 0x1aa);
        local_60 = (uint)local_74;
        i960_ld16(&local_76,g8 + 0x80a);
        local_50 = (uint)local_76;
        local_40 = local_50 + 0xf;
        if (local_60 < local_50) {
          local_2c = 4;
        }
        else if (local_60 == local_50) {
          local_2c = 2;
        }
        else {
          local_2c = 1;
        }
        if ((local_2c & 4) == 0) {
          if (local_60 < local_40) {
            local_2c = 4;
          }
          else if (local_60 == local_40) {
            local_2c = 2;
          }
          else {
            local_2c = 1;
          }
          goto joined_r0x8004143c;
        }
      }
    }
    else {
      i960_ld16(local_70,g7 + 0x1aa);
      local_60 = (uint)local_70[0];
      i960_ld16(&local_72,g7 + 0x80a);
      local_50 = (uint)local_72;
      local_40 = local_50 + 0xf;
      if (local_60 < local_50) {
        local_2c = 4;
      }
      else if (local_60 == local_50) {
        local_2c = 2;
      }
      else {
        local_2c = 1;
      }
      if ((local_2c & 4) == 0) {
        if (local_60 < local_40) {
          local_2c = 4;
        }
        else if (local_60 == local_40) {
          local_2c = 2;
        }
        else {
          local_2c = 1;
        }
joined_r0x8004143c:
        if ((local_2c & 4) != 0) goto LAB_800414f8;
      }
    }
  }
  else {
LAB_8004150c:
    gc_decide_dir(0);
  }
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  i960_ld32(&local_40,g7 + 0x768);
  uVar2 = ram_rd32(0x500808);
  g8 = uVar2;
  i960_ld32(&local_3c,g8 + 0x768);
  i960_ld32(&local_60,g13 + 0x88);
  i960_ld32(&local_38,g13 + 0xc0);
  i960_ld32(&local_34,g13 + 0xc4);
  local_30 = 3.394256e-21;
  cop_write(0x1d803b3b);
  cop_write(local_60);
  cop_write(local_40);
  cop_write((uint)local_3c);
  cop_write(local_38);
  cop_write((uint)local_34);
  i960_ld32(&local_38,g13 + 0x264);
  i960_ld32(&local_34,g13 + 0x268);
  cop_write(local_38);
  cop_write((uint)local_34);
  local_3c = (float)cop_read();
  local_38 = cop_read();
  uVar2 = cop_read();
  g4 = uVar2;
  uVar2 = cop_read();
  g5 = uVar2;
  i960_st32(g13 + 0x160,(uint)&local_3c);
  i960_st32(g13 + 0x164,(uint)&local_38);
  i960_ld32(&local_30,g13 + 0x100);
  i960_ld32(&local_34,g13 + 0xfc);
  local_30 = local_34 + local_30;
  i960_st32(g13 + 0x100,(uint)&local_34);
  i960_ld32(&local_34,g13 + 0xf8);
  local_30 = local_34 + local_30;
  i960_st32(g13 + 0xfc,(uint)&local_34);
  local_30 = g5 + local_30;
  i960_st32(g13 + 0xf8,iVar1 + 0x54);
  local_34 = 4.0;
  g5 = local_30 / 4.0;
  gc_coli_recalc_pos(auStack_6c);
LAB_800416e0:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

