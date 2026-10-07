/* GameCube native 8004ff70 = i960 rob_disp_mir (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x800503a0) */
/* WARNING: Removing unreachable block (ram,0x800501e4) */

undefined4 gc_rob_disp_mir(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_118;
  byte local_117;
  byte local_116;
  byte local_115;
  byte local_114 [2];
  ushort local_112;
  undefined2 local_110;
  ushort local_10e;
  short local_10c;
  short local_10a;
  short local_108;
  ushort local_106;
  ushort local_104 [8];
  uint local_f4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint local_a0;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 auStack_78 [12];
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_4c;
  uint local_48 [3];
  uint local_3c;
  uint local_38;
  
  iVar1 = i960_cpu();
  local_5c = 0;
  i960_ld32(&local_3c,g7);
  if ((local_3c & 0x80) != 0) {
    i960_ldt((void *)(iVar1 + 0x40),g7 + 500);
    iVar2 = i960_cpu();
    local_a0 = ram_rd32(0x500814);
    i960_ldt(&local_ac,local_a0 + 0x18);
    i960_ldt(&local_8c,local_a0 + 0x280);
    local_b0 = g0 - local_ac;
    local_8c = local_8c * local_b0;
    local_88 = local_84 * (local_8c + local_88 * (g2 - local_a4));
    local_a8 = local_88 - local_a8;
    i960_ld32(&local_b0,local_a0 + 0x290);
    local_a8 = local_b0 + local_a8;
    i960_st32(local_a0 + 0x28c,(uint)&local_a8);
    local_58 = 0;
    local_54 = 0x10;
    local_4c = g7 + 0x40;
    do {
      local_6c = local_58 * 3;
      i960_ldt((void *)(iVar1 + 0x40),g7 + local_58 * 0xc + 500);
      local_3c = 0x9801313;
      cop_write(0x9801313);
      cop_write(local_3c);
      cop_write(local_3c);
      cop_read();
      local_5c = local_5c | 1 << local_58;
      local_3c = 0x800101;
      cop_write(0x800101);
      local_3c = 0x1b803737;
      cop_write(0x1b803737);
      i960_ld8(local_114,g7 + 4);
      local_3c = (uint)local_114[0];
      cop_write(local_3c);
      local_3c = local_58 * 0xc;
      cop_write(local_3c);
      i960_ld32(&local_68,g7 + 0x2068);
      if (local_68 < 2) {
        if (local_68 == 1) {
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
        if (local_58 == 0) {
          local_38 = 2;
        }
        else {
          local_38 = 4;
        }
        if ((local_38 & 5) == 0) {
          i960_ld8(&local_115,g7 + 0x1b1);
          local_68 = (uint)local_115 % 0x1a;
          if (local_68 < 8) {
            if (local_68 == 7) {
              local_38 = 2;
            }
            else {
              local_38 = 1;
            }
          }
          else {
            local_38 = 4;
          }
          g3 = g7 + 0x2088;
          i960_ldt((void *)(iVar1 + 0x40),g3 + 0x24);
          if ((local_38 & 2) == 0) {
            gc_spin_attack_cnt_nml_dsp(0);
          }
          else {
            gc_spin_attack_cnt_esp_dsp(0);
          }
        }
      }
      else {
        i960_ld8(&local_116,g7 + 4);
        g1 = (uint)local_116;
        i960_ld32(&local_6c,local_4c + local_58 * 4);
        if (local_58 < 2) {
          if (local_58 == 1) {
            local_38 = 2;
          }
          else {
            local_38 = 1;
          }
        }
        else {
          local_38 = 4;
        }
        if (((local_38 & 5) == 0) &&
           (i960_ld32(&local_3c,g7 + 0x70c), (local_3c & 0x800000) != 0)) {
          local_6c = 0;
        }
        local_3c = 0x9801313;
        cop_write(0x9801313);
        cop_write(local_3c);
        cop_write(local_3c);
        local_3c = cop_read();
        g1 = 0;
        g0 = local_6c;
        gc_set_obj();
        i960_ld16(local_104,g7 + 0x7a2);
        local_68 = (uint)local_104[0];
        if (local_68 == 0) {
          local_38 = 2;
        }
        else {
          local_38 = 4;
        }
        if ((local_38 & 2) == 0) {
          local_60 = g7 + 0x788;
          i960_ld32(&local_3c,g7);
          if ((local_3c & 0x8000000) != 0) {
            local_60 = g7 + 0x7a0;
          }
          i960_ld16(&local_106,local_60);
          local_6c = (uint)local_106;
          if (local_58 < local_6c) {
            local_38 = 4;
          }
          else if (local_58 == local_6c) {
            local_38 = 2;
          }
          else {
            local_38 = 1;
          }
          if ((local_38 & 5) == 0) {
            local_3c = 0x800101;
            cop_write(0x800101);
            local_3c = 0x3000606;
            cop_write(0x3000606);
            i960_ldt(local_48,local_60 + 4);
            cop_write3_from(local_48);
            local_3c = 0x4800909;
            cop_write(0x4800909);
            i960_ld16(&local_108,local_60 + 0x12);
            local_3c = (uint)local_108;
            cop_write(local_3c);
            local_3c = 0x4000808;
            cop_write(0x4000808);
            i960_ld16(&local_10a,local_60 + 0x10);
            local_3c = (uint)local_10a;
            cop_write(local_3c);
            local_3c = 0x5000a0a;
            cop_write(0x5000a0a);
            i960_ld16(&local_10c,local_60 + 0x14);
            local_3c = (uint)local_10c;
            cop_write(local_3c);
            i960_ld16(&local_10e,local_60 + 2);
            local_48[0] = (uint)local_10e;
            g1 = 0;
            g0 = local_48[0];
            gc_set_obj();
            local_3c = 0x1000202;
            cop_write(0x1000202);
          }
        }
        switch(local_58) {
        case 1:
          iVar2 = i960_cpu();
          i960_ld8(&local_117,g7 + 0x1b1);
          local_68 = (uint)local_117;
          if (local_68 < 5) {
            if (local_68 == 4) {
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
            gc_efc_fang_gun_disp(0);
          }
          break;
        case 2:
          iVar2 = i960_cpu();
          i960_ldl(&local_68,g7 + 0x2050);
          i960_ld32(&local_3c,g7);
          if ((local_3c & 0x100000) == 0) {
            i960_ld32(local_48,g7 + 0x2058);
            g2 = local_48[0];
            g1 = 0;
            g0 = local_68;
            gc_set_obj_tpd(0);
            i960_ld32(local_48,g7 + 0x205c);
            g2 = local_48[0];
            g1 = 0;
            g0 = local_64;
            gc_set_obj_tpd(0);
          }
          else {
            g1 = 0;
            g0 = local_68;
            gc_set_obj();
            g1 = 0;
            g0 = local_64;
            gc_set_obj();
          }
          iVar2 = i960_cpu();
          i960_ld16(&local_112,g7 + 0x2a94);
          local_f4 = (uint)local_112;
          g1 = 0;
          g0 = local_f4;
          gc_set_obj();
          break;
        case 5:
          gc_rob_disp_mir_part(auStack_78);
          break;
        case 8:
          gc_rob_disp_mir_part(auStack_78);
          break;
        case 9:
          iVar2 = i960_cpu();
          i960_ld8(&local_118,g7 + 0x1b0);
          local_68 = (uint)local_118;
          if (local_68 < 2) {
            if (local_68 == 1) {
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
            if (local_68 < 0x1c) {
              if (local_68 == 0x1b) {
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
              gc_tails1_tail_disp(0);
            }
          }
          else {
            gc_tails2_tail_disp(0);
          }
        }
      }
      local_3c = 0x1000202;
      cop_write(0x1000202);
      local_58 = local_58 + 1;
      if (local_54 < 2) {
        if (local_54 == 1) {
          local_38 = 2;
        }
        else {
          local_38 = 1;
        }
      }
      else {
        local_38 = 4;
      }
      local_54 = local_54 - 1;
    } while ((local_38 & 4) != 0);
    gc_kosi_nobi_put(0);
  }
  local_110 = (undefined2)local_5c;
  i960_st16(g7 + 0x6f2,(uint)&local_110);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

