/* GameCube native 8003b244 = i960 calc_unit_mat (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_calc_unit_mat(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_f8;
  byte local_f7;
  byte local_f6;
  byte local_f5;
  byte local_f4;
  byte local_f3;
  byte local_f2;
  byte local_f1;
  byte local_f0;
  byte local_ef;
  byte local_ee;
  byte local_ed;
  byte local_ec;
  byte local_eb;
  byte local_ea;
  byte local_e9;
  byte local_e8;
  byte local_e7;
  byte local_e6;
  byte local_e5;
  byte local_e4;
  byte local_e3;
  byte local_e2;
  byte local_e1;
  byte local_e0;
  byte local_df;
  byte local_de;
  byte local_dd;
  byte local_dc [2];
  short local_da;
  short local_d8;
  short local_d6;
  short local_d4;
  short local_d2;
  short local_d0;
  short local_ce;
  short local_cc;
  short local_ca;
  short local_c8;
  short local_c6;
  short local_c4;
  short local_c2;
  short local_c0;
  short local_be;
  short local_bc;
  short local_ba;
  short local_b8;
  short local_b6;
  short local_b4;
  short local_b2;
  short local_b0;
  short local_ae;
  short local_ac;
  short local_aa;
  short local_a8;
  short local_a6;
  short local_a4;
  short local_a2;
  short local_a0;
  short local_9e;
  short local_9c;
  short local_9a;
  short local_98;
  short local_96;
  short local_94;
  short local_92;
  short local_90;
  short local_8e;
  short local_8c;
  short local_8a;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  ushort local_6e;
  ushort local_6c;
  ushort local_6a [7];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  
  iVar1 = i960_cpu();
  uVar2 = ram_rd32(0x508000);
  if ((uVar2 & 0x20) == 0) {
    local_2c = 1.0038909;
    cop_write(0x3f807f7f);
    i960_ld8(local_dc,g7 + 4);
    local_2c = (float)(uint)local_dc[0];
    cop_write((uint)local_2c);
    i960_ld32(&local_2c,g7 + 0x70c);
    if (((uint)local_2c & 0x800000) != 0) {
      i960_ld16(local_6a,g7 + 0x1aa);
      local_30 = (float)(uint)local_6a[0];
      if ((uint)local_30 < 3) {
        if (local_30 == 2.8026e-45) {
          local_28 = 2;
        }
        else {
          local_28 = 1;
        }
      }
      else {
        local_28 = 4;
      }
      if ((local_28 & 6) == 0) {
        i960_ldt(&local_58,g7 + 500);
        i960_stt(g7 + 0x1e28,&local_58);
      }
      else {
        i960_ld16(&local_6c,g7 + 0x1aa);
        local_30 = (float)(uint)local_6c;
        if ((uint)local_30 < 0xf) {
          if (local_30 == 1.96182e-44) {
            local_28 = 2;
          }
          else {
            local_28 = 1;
          }
        }
        else {
          local_28 = 4;
        }
        if ((local_28 & 1) == 0) {
          i960_ld16(&local_6e,g7 + 0x1aa);
          local_30 = (float)(uint)local_6e;
          if ((uint)local_30 < 0x19) {
            if (local_30 == 3.36312e-44) {
              local_28 = 2;
            }
            else {
              local_28 = 1;
            }
          }
          else {
            local_28 = 4;
          }
          if ((local_28 & 1) == 0) {
            i960_ld32(&local_2c,g7 + 0x70c);
            local_2c = (float)((uint)local_2c & 0xff7fffff);
            i960_st32(g7 + 0x70c,(uint)&local_2c);
          }
          else {
            i960_ldt(&local_58,g7 + 500);
            i960_ldt(&local_48,g7 + 0x1e28);
            local_3c = 0x3ecccccd;
            local_58 = local_48 + (local_58 - local_48) * 0.4;
            local_50 = local_40 + (local_40 - local_40) * 0.4;
            local_54 = local_44 + (local_54 - local_44) * 0.4;
            i960_stt(g7 + 0x1e28,&local_58);
          }
        }
      }
    }
  }
  local_2c = 4.242431e-22;
  cop_write(0x1c003838);
  i960_ld8(&local_dd,g7 + 4);
  local_2c = (float)(uint)local_dd;
  cop_write((uint)local_2c);
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 1.1755304e-38;
  cop_write(0x800101);
  local_2c = 4.7024096e-38;
  cop_write(0x1800303);
  local_2c = 9.63378e-35;
  cop_write(0x7000e0e);
  local_2c = 0.0;
  cop_write(0);
  i960_ld32(&local_2c,g7 + 0x678);
  cop_write((uint)local_2c);
  local_2c = 0.0;
  cop_write(0);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x18);
  cop_write3_from(&local_38);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_70,g7 + 0x26);
  local_2c = (float)(int)local_70;
  cop_write((uint)local_2c);
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 1.5415936e-33;
  cop_write(0x9001212);
  local_2c = 7.35263e-39;
  cop_read3_to(&local_38);
  i960_stt((uint)local_2c,&local_38);
  cop_read3_to(&local_38);
  i960_stt((int)local_2c + 0xc,&local_38);
  cop_read3_to(&local_38);
  i960_stt((int)local_2c + 0x18,&local_38);
  i960_ld32(&local_2c,g7);
  if (((uint)local_2c & 4) == 0) {
    local_2c = 3.7622734e-37;
    cop_write(0x3000606);
    i960_ldt(&local_38,g7 + 0x80);
    i960_ld32(&local_2c,g7 + 0xc50);
    local_34 = local_2c + local_34;
    cop_write3_from(&local_38);
  }
  else {
    i960_ld8(&local_de,g7 + 0x83f);
    local_30 = (float)(uint)local_de;
    if ((local_de & 1) != 0) {
      local_2c = 3.7622734e-37;
      cop_write(0x3000606);
      i960_ld32(&local_2c,g7 + 0x80);
      cop_write((uint)local_2c);
      local_2c = 0.0;
      cop_write(0);
      i960_ld32(&local_2c,g7 + 0x88);
      cop_write((uint)local_2c);
    }
  }
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_df,g7 + 4);
  if ((local_df & 1) == 0) {
    local_2c = 2.08065e-41;
  }
  else {
    local_2c = 2.11652e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_72,g7 + 0x26);
  local_2c = (float)(int)local_72;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_e0,g7 + 4);
  local_2c = (float)(uint)local_e0;
  cop_write((uint)local_2c);
  local_2c = 0.0;
  cop_write(0);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 500,&local_38);
  g0 = 0;
  gc_set_coli_ball_data(0);
  local_2c = 1.1755304e-38;
  cop_write(0x800101);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x8c);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_e1,g7 + 4);
  if ((local_e1 & 1) == 0) {
    local_2c = 2.08233e-41;
  }
  else {
    local_2c = 2.1182e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_74,g7 + 0x26);
  local_2c = (float)(int)local_74;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_76,g7 + 0xbe6);
  local_2c = (float)(int)local_76;
  cop_write((uint)local_2c);
  g3 = g7 + 0x1fec;
  gc_dented_cnt(0);
  local_58 = g0;
  local_54 = g1;
  local_50 = g2;
  g3 = 1;
  gc_scale_parts_cnt(0);
  local_58 = local_58 + g0;
  local_54 = local_54 + g1;
  local_50 = local_50 + g2;
  i960_ldt((void *)(iVar1 + 0x40),0x509518);
  g0 = local_58 + g0;
  g1 = local_54 + g1;
  g2 = local_50 + g2;
  local_2c = 7.524777e-37;
  cop_write(0x3800707);
  cop_write(g0);
  cop_write(g1);
  cop_write(g2);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_e2,g7 + 4);
  local_2c = (float)(uint)local_e2;
  cop_write((uint)local_2c);
  local_2c = 1.68156e-44;
  cop_write(0xc);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x200,&local_38);
  g0 = 1;
  gc_set_coli_ball_data(0);
  local_2c = 1.1755304e-38;
  cop_write(0x800101);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x98);
  cop_write3_from(&local_38);
  local_2c = 5.431474e-20;
  cop_write(0x1f803f3f);
  i960_ld16(&local_78,g7 + 0xbb2);
  local_38 = (float)(int)local_78;
  i960_ld16(&local_7a,g7 + 0xbb0);
  local_34 = (float)(int)local_7a;
  i960_ld16(&local_7c,g7 + 0xbae);
  local_30 = (float)(int)local_7c;
  cop_write3_from(&local_38);
  cop_read();
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_7e,g7 + 0xc0e);
  local_2c = (float)(int)local_7e;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_80,g7 + 0xc0c);
  local_2c = (float)(int)local_80;
  cop_write((uint)local_2c);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_82,g7 + 0xc10);
  local_2c = (float)(int)local_82;
  cop_write((uint)local_2c);
  local_2c = 5.431474e-20;
  cop_write(0x1f803f3f);
  i960_ld16(&local_84,g7 + 0x150);
  local_38 = (float)(int)local_84;
  i960_ld16(&local_86,g7 + 0x14e);
  local_34 = (float)(int)local_86;
  i960_ld16(&local_88,g7 + 0x14c);
  local_30 = (float)(int)local_88;
  cop_write3_from(&local_38);
  cop_read();
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_8a,g7 + 0xbe6);
  local_2c = (float)(int)local_8a;
  cop_write((uint)local_2c);
  g3 = g7 + 0x1f88;
  gc_dented_cnt(0);
  local_58 = g0;
  local_54 = g1;
  local_50 = g2;
  g3 = 0;
  gc_scale_parts_cnt(0);
  local_58 = local_58 + g0;
  local_54 = local_54 + g1;
  local_50 = local_50 + g2;
  i960_ldt((void *)(iVar1 + 0x40),0x509518);
  g0 = local_58 + g0;
  g1 = local_54 + g1;
  g2 = local_50 + g2;
  local_2c = 7.524777e-37;
  cop_write(0x3800707);
  cop_write(g0);
  cop_write(g1);
  cop_write(g2);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_e3,g7 + 4);
  local_2c = (float)(uint)local_e3;
  cop_write((uint)local_2c);
  local_2c = 3.36312e-44;
  cop_write(0x18);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x20c,&local_38);
  g0 = 2;
  gc_set_coli_ball_data(0);
  local_2c = 2.3511328e-38;
  cop_write(0x1000202);
  local_2c = 1.1755304e-38;
  cop_write(0x800101);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0xa4);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_e4,g7 + 4);
  if ((local_e4 & 1) == 0) {
    local_2c = 2.08569e-41;
  }
  else {
    local_2c = 2.12157e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_8c,g7 + 0x26);
  local_2c = (float)(int)local_8c;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_e5,g7 + 4);
  local_2c = (float)(uint)local_e5;
  cop_write((uint)local_2c);
  local_2c = 5.04467e-44;
  cop_write(0x24);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x218,&local_38);
  g0 = 3;
  gc_set_coli_ball_data(0);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0xb0);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_e6,g7 + 4);
  if ((local_e6 & 1) == 0) {
    local_2c = 2.08737e-41;
  }
  else {
    local_2c = 2.12325e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_8e,g7 + 0x26);
  local_2c = (float)(int)local_8e;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_e7,g7 + 4);
  local_2c = (float)(uint)local_e7;
  cop_write((uint)local_2c);
  local_2c = 6.72623e-44;
  cop_write(0x30);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x224,&local_38);
  g0 = 4;
  gc_set_coli_ball_data(0);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0xbc);
  cop_write3_from(&local_38);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_90,g7 + 0x15e);
  local_2c = (float)(int)local_90;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_92,g7 + 0x15c);
  local_2c = (float)(int)local_92;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_94,g7 + 0x15a);
  local_2c = (float)(int)local_94;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_96,g7 + 0xbea);
  local_2c = (float)(int)local_96;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_98,g7 + 0xbe8);
  local_2c = (float)(int)local_98;
  cop_write((uint)local_2c);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_9a,g7 + 0xbec);
  local_2c = (float)(int)local_9a;
  cop_write((uint)local_2c);
  i960_ld32(&local_58,g7);
  local_28 = -((uint)local_58 >> 6 & 1) & 2;
  local_58 = (float)(uint)(local_28 != 0);
  g3 = 3;
  g3 = g3 - (int)local_58;
  gc_scale_parts_cnt(0);
  local_58 = (float)ram_rd32(0x509518);
  g0 = local_58 + g0;
  g1 = local_58 + g1;
  g2 = local_58 + g2;
  local_2c = 7.524777e-37;
  cop_write(0x3800707);
  cop_write(g0);
  cop_write(g1);
  cop_write(g2);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_e8,g7 + 4);
  local_2c = (float)(uint)local_e8;
  cop_write((uint)local_2c);
  local_2c = 8.40779e-44;
  cop_write(0x3c);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x230,&local_38);
  g0 = 5;
  gc_set_coli_ball_data(0);
  local_2c = 2.3511328e-38;
  cop_write(0x1000202);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 200);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_e9,g7 + 4);
  if ((local_e9 & 1) == 0) {
    local_2c = 2.09074e-41;
  }
  else {
    local_2c = 2.12661e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_9c,g7 + 0x26);
  local_2c = (float)(int)local_9c;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_ea,g7 + 4);
  local_2c = (float)(uint)local_ea;
  cop_write((uint)local_2c);
  local_2c = 1.00893e-43;
  cop_write(0x48);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x23c,&local_38);
  g0 = 6;
  gc_set_coli_ball_data(0);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0xd4);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_eb,g7 + 4);
  if ((local_eb & 1) == 0) {
    local_2c = 2.09242e-41;
  }
  else {
    local_2c = 2.12829e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_9e,g7 + 0x26);
  local_2c = (float)(int)local_9e;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_ec,g7 + 4);
  local_2c = (float)(uint)local_ec;
  cop_write((uint)local_2c);
  local_2c = 1.17709e-43;
  cop_write(0x54);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x248,&local_38);
  g0 = 7;
  gc_set_coli_ball_data(0);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0xe0);
  cop_write3_from(&local_38);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_a0,g7 + 0x16c);
  local_2c = (float)(int)local_a0;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_a2,g7 + 0x16a);
  local_2c = (float)(int)local_a2;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_a4,g7 + 0x168);
  local_2c = (float)(int)local_a4;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_a6,g7 + 0xbf0);
  local_2c = (float)(int)local_a6;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_a8,g7 + 0xbee);
  local_2c = (float)(int)local_a8;
  cop_write((uint)local_2c);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_aa,g7 + 0xbf2);
  local_2c = (float)(int)local_aa;
  cop_write((uint)local_2c);
  i960_ld32(&local_58,g7);
  local_28 = -((uint)local_58 >> 6 & 1) & 2;
  local_58 = (float)(uint)(local_28 != 0);
  g3 = 2;
  g3 = (int)local_58 + g3;
  gc_scale_parts_cnt(0);
  local_58 = (float)ram_rd32(0x509518);
  g0 = local_58 + g0;
  g1 = local_58 + g1;
  g2 = local_58 + g2;
  local_2c = 7.524777e-37;
  cop_write(0x3800707);
  cop_write(g0);
  cop_write(g1);
  cop_write(g2);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_ed,g7 + 4);
  local_2c = (float)(uint)local_ed;
  cop_write((uint)local_2c);
  local_2c = 1.34525e-43;
  cop_write(0x60);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x254,&local_38);
  g0 = 8;
  gc_set_coli_ball_data(0);
  local_2c = 2.3511328e-38;
  cop_write(0x1000202);
  i960_ld32(&local_2c,g7 + 0x70c);
  if (((uint)local_2c & 0x800000) != 0) {
    i960_ldt(&local_58,g7 + 0x1e28);
    local_2c = 9.63378e-35;
    cop_write(0x7000e0e);
    cop_write((uint)local_58);
    cop_write((uint)local_54);
    cop_write((uint)local_50);
  }
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0xec);
  cop_write3_from(&local_38);
  local_2c = 5.431474e-20;
  cop_write(0x1f803f3f);
  i960_ld16(&local_ac,g7 + 0xbc4);
  local_38 = (float)(int)local_ac;
  i960_ld16(&local_ae,g7 + 0xbc2);
  local_34 = (float)(int)local_ae;
  i960_ld16(&local_b0,g7 + 0xbc0);
  local_30 = (float)(int)local_b0;
  cop_write3_from(&local_38);
  cop_read();
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_b2,g7 + 0xc20);
  local_2c = (float)(int)local_b2;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_b4,g7 + 0xc1e);
  local_2c = (float)(int)local_b4;
  cop_write((uint)local_2c);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_b6,g7 + 0xc22);
  local_2c = (float)(int)local_b6;
  cop_write((uint)local_2c);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_b8,g7 + 0x172);
  local_2c = (float)(int)local_b8;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_ba,g7 + 0x170);
  local_2c = (float)(int)local_ba;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_ee,g7 + 4);
  local_2c = (float)(uint)local_ee;
  cop_write((uint)local_2c);
  local_2c = 1.5134e-43;
  cop_write(0x6c);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x260,&local_38);
  g0 = 9;
  gc_set_coli_ball_data(0);
  i960_ld32(&local_5c,g7 + 400);
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 1.1755304e-38;
  cop_write(0x800101);
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0xf8);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_ef,g7 + 4);
  if ((local_ef & 1) == 0) {
    local_2c = 2.09746e-41;
  }
  else {
    local_2c = 2.13334e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_bc,g7 + 0x26);
  local_2c = (float)(int)local_bc;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_f0,g7 + 4);
  local_2c = (float)(uint)local_f0;
  cop_write((uint)local_2c);
  local_2c = 1.68156e-43;
  cop_write(0x78);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x26c,&local_38);
  g0 = 10;
  gc_set_coli_ball_data(0);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x104);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_f1,g7 + 4);
  if ((local_f1 & 1) == 0) {
    local_2c = 2.09915e-41;
  }
  else {
    local_2c = 2.13502e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_be,g7 + 0x26);
  local_2c = (float)(int)local_be;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_f2,g7 + 4);
  local_2c = (float)(uint)local_f2;
  cop_write((uint)local_2c);
  local_2c = 1.84971e-43;
  cop_write(0x84);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x278,&local_38);
  g0 = 0xb;
  gc_set_coli_ball_data(0);
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x110);
  cop_write3_from(&local_38);
  local_2c = 7.707732e-34;
  cop_write(0x8801111);
  local_2c = 7.35263e-39;
  i960_ldt(&local_38,0x501024);
  cop_write3_from(&local_38);
  i960_ldt(&local_38,(int)local_2c + 0xc);
  cop_write3_from(&local_38);
  i960_ldt(&local_38,(int)local_2c + 0x18);
  cop_write3_from(&local_38);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_c0,g7 + 0x180);
  local_2c = (float)(int)local_c0;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_c2,g7 + 0x17e);
  local_2c = (float)(int)local_c2;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_c4,g7 + 0x17c);
  local_2c = (float)(int)local_c4;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_c6,g7 + 0xbf6);
  local_2c = (float)(int)local_c6;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_c8,g7 + 0xbf4);
  local_2c = (float)(int)local_c8;
  cop_write((uint)local_2c);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_ca,g7 + 0xbf8);
  local_2c = (float)(int)local_ca;
  cop_write((uint)local_2c);
  i960_ld32(&local_58,g7);
  local_28 = -((uint)local_58 >> 6 & 1) & 2;
  local_58 = (float)(uint)(local_28 != 0);
  g3 = 5;
  g3 = g3 - (int)local_58;
  gc_scale_parts_cnt(0);
  local_58 = (float)ram_rd32(0x509518);
  g0 = local_58 + g0;
  g1 = local_58 + g1;
  g2 = local_58 + g2;
  local_2c = 7.524777e-37;
  cop_write(0x3800707);
  cop_write(g0);
  cop_write(g1);
  cop_write(g2);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_f3,g7 + 4);
  local_2c = (float)(uint)local_f3;
  cop_write((uint)local_2c);
  local_2c = 2.01787e-43;
  cop_write(0x90);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x284,&local_38);
  g0 = 0xc;
  gc_set_coli_ball_data(0);
  local_2c = 2.3511328e-38;
  cop_write(0x1000202);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x11c);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_f4,g7 + 4);
  if ((local_f4 & 1) == 0) {
    local_2c = 2.10251e-41;
  }
  else {
    local_2c = 2.13838e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_cc,g7 + 0x26);
  local_2c = (float)(int)local_cc;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_f5,g7 + 4);
  local_2c = (float)(uint)local_f5;
  cop_write((uint)local_2c);
  local_2c = 2.18603e-43;
  cop_write(0x9c);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x290,&local_38);
  g0 = 0xd;
  gc_set_coli_ball_data(0);
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x128);
  cop_write3_from(&local_38);
  local_2c = 2.3918554e-07;
  cop_write(0x34806969);
  i960_ld8(&local_f6,g7 + 4);
  if ((local_f6 & 1) == 0) {
    local_2c = 2.10419e-41;
  }
  else {
    local_2c = 2.14006e-41;
  }
  cop_write((uint)local_2c);
  i960_ld16(&local_ce,g7 + 0x26);
  local_2c = (float)(int)local_ce;
  cop_write((uint)local_2c);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_f7,g7 + 4);
  local_2c = (float)(uint)local_f7;
  cop_write((uint)local_2c);
  local_2c = 2.35418e-43;
  cop_write(0xa8);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x29c,&local_38);
  g0 = 0xe;
  gc_set_coli_ball_data(0);
  local_2c = 3.0832816e-33;
  cop_write(0x9801313);
  cop_write((uint)local_2c);
  cop_write((uint)local_2c);
  cop_read();
  local_2c = 3.7622734e-37;
  cop_write(0x3000606);
  i960_ldt(&local_38,g7 + 0x134);
  cop_write3_from(&local_38);
  local_2c = 7.707732e-34;
  cop_write(0x8801111);
  local_2c = 7.35263e-39;
  i960_ldt(&local_38,0x501024);
  cop_write3_from(&local_38);
  i960_ldt(&local_38,(int)local_2c + 0xc);
  cop_write3_from(&local_38);
  i960_ldt(&local_38,(int)local_2c + 0x18);
  cop_write3_from(&local_38);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_d0,g7 + 0x18e);
  local_2c = (float)(int)local_d0;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_d2,g7 + 0x18c);
  local_2c = (float)(int)local_d2;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_d4,g7 + 0x18a);
  local_2c = (float)(int)local_d4;
  cop_write((uint)local_2c);
  local_2c = 3.0100953e-36;
  cop_write(0x4800909);
  i960_ld16(&local_d6,g7 + 0xbfc);
  local_2c = (float)(int)local_d6;
  cop_write((uint)local_2c);
  local_2c = 1.5050015e-36;
  cop_write(0x4000808);
  i960_ld16(&local_d8,g7 + 0xbfa);
  local_2c = (float)(int)local_d8;
  cop_write((uint)local_2c);
  local_2c = 6.020375e-36;
  cop_write(0x5000a0a);
  i960_ld16(&local_da,g7 + 0xbfe);
  local_2c = (float)(int)local_da;
  cop_write((uint)local_2c);
  i960_ld32(&local_58,g7);
  local_28 = -((uint)local_58 >> 6 & 1) & 2;
  local_58 = (float)(uint)(local_28 != 0);
  g3 = 4;
  g3 = (int)local_58 + g3;
  gc_scale_parts_cnt(0);
  local_58 = (float)ram_rd32(0x509518);
  g0 = local_58 + g0;
  g1 = local_58 + g1;
  g2 = local_58 + g2;
  local_2c = 7.524777e-37;
  cop_write(0x3800707);
  cop_write(g0);
  cop_write(g1);
  cop_write(g2);
  local_2c = 5.302552e-23;
  cop_write(0x1a803535);
  i960_ld8(&local_f8,g7 + 4);
  local_2c = (float)(uint)local_f8;
  cop_write((uint)local_2c);
  local_2c = 2.52234e-43;
  cop_write(0xb4);
  local_2c = 1.926815e-34;
  cop_write(0x7800f0f);
  cop_read3_to(&local_38);
  i960_stt(g7 + 0x2a8,&local_38);
  g0 = 0xf;
  gc_set_coli_ball_data(0);
  local_2c = 2.3511328e-38;
  cop_write(0x1000202);
  gc_rob_ball_data_make(0);
  local_2c = (float)ram_rd32(0x508000);
  if (((uint)local_2c & 0x20) == 0) {
    i960_ldt(&local_48,g7 + 500);
    i960_ldt(&local_38,g7 + 0x6fc);
    i960_stt(g7 + 0x1e0c,&local_38);
    i960_stt(g7 + 0x6fc,&local_48);
    local_48 = local_48 - local_38;
    local_40 = local_40 - local_30;
    i960_ldt(&local_58,g7 + 0x1e00);
    local_5c = 1.26117e-44;
    uVar2 = ram_rd8(0x50002b);
    local_30 = (float)(uVar2 & 0xff);
    if ((uint)local_5c < (uint)local_30) {
      local_28 = 4;
    }
    else if (local_5c == local_30) {
      local_28 = 2;
    }
    else {
      local_28 = 1;
    }
    if ((local_28 & 5) == 0) {
      local_5c = 1.26117e-44;
      uVar2 = ram_rd8(0x500031);
      local_30 = (float)(uVar2 & 0xff);
      if ((uint)local_5c < (uint)local_30) {
        local_28 = 4;
      }
      else if (local_5c == local_30) {
        local_28 = 2;
      }
      else {
        local_28 = 1;
      }
      if (((local_28 & 5) == 0) &&
         (i960_ld32(&local_2c,g7), ((uint)local_2c & 0x80) != 0)) {
        local_2c = 2.0708025e-25;
        cop_write(0x16802d2d);
        cop_write((uint)local_48);
        cop_write((uint)local_40);
        local_58 = (float)cop_read();
        local_5c = 0.7;
        if (0.7 <= local_58) {
          if (local_58 == 0.7) {
            local_28 = 2;
          }
          else {
            local_28 = 1;
          }
        }
        else {
          local_28 = 4;
        }
        if ((local_28 & 4) == 0) {
          i960_ld32(&local_5c,g7 + 0x1a4);
        }
      }
    }
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

