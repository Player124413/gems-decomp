/* GameCube native 80046268 = i960 rob_disp_rdn_loop (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80046e14) */
/* WARNING: Removing unreachable block (ram,0x800463d4) */
/* WARNING: Removing unreachable block (ram,0x80047170) */

undefined4 gc_rob_disp_rdn_loop(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  byte local_5c [2];
  ushort local_5a;
  ushort local_58;
  ushort local_56 [9];
  int local_44 [2];
  uint local_3c;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_18;
  
  iVar2 = i960_cpu();
  r15 = 0x800101;
  cop_write(r15);
  r4 = g7 + 0x2758;
  i960_ld32((void *)(iVar2 + 0x14),r4 + 0x68);
  r4 = 0x3f800000;
  r15 = 0x3800707;
  cop_write(r15);
  cop_write(r4);
  cop_write(r5);
  cop_write(r4);
  r15 = 0x1b803737;
  cop_write(r15);
  i960_ld8(local_5c,g7 + 4);
  r15 = (uint)local_5c[0];
  cop_write(r15);
  r15 = r8 * 0xc;
  cop_write(r15);
  i960_ld32((void *)(iVar2 + 0xc),r11 + r8 * 4);
  g0 = 3;
  gc_set_mmode(0);
  i960_ld32((void *)(iVar2 + 0x10),g7 + 0x2068);
  if (r4 < 2) {
    if (r4 == 1) {
      *(undefined4 *)(iVar2 + 0x114) = 2;
    }
    else {
      *(undefined4 *)(iVar2 + 0x114) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x114) = 4;
  }
  if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
    if (r8 == 0) {
      *(undefined4 *)(iVar2 + 0x114) = 2;
    }
    else {
      *(undefined4 *)(iVar2 + 0x114) = 4;
    }
    if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
      i960_ld8(&local_5d,g7 + 0x1b1);
      r4 = (uint)local_5d;
      r4 = r4 % 0x1a;
      if (r4 < 8) {
        if (r4 == 7) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      g3 = g7 + 0x2088;
      i960_ldt((void *)(iVar2 + 0x40),g3 + 0x24);
      if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
        gc_spin_attack_cnt_nml_dsp(0);
      }
      else {
        gc_spin_attack_cnt_esp_dsp(0);
      }
    }
  }
  else {
    if (r8 < 6) {
      if (r8 == 5) {
        *(undefined4 *)(iVar2 + 0x114) = 2;
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x114) = 4;
    }
    if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
      if (r8 < 9) {
        if (r8 == 8) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      if ((*(uint *)(iVar2 + 0x114) & 5) == 0) goto LAB_80046508;
    }
    else {
LAB_80046508:
      i960_ld8(&local_5e,g7 + 0x1b1);
      r14 = (uint)local_5e;
      if (r14 < 0xe) {
        if (r14 == 0xd) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
        i960_ld32((void *)(iVar2 + 0x10),g7 + 0x2a3c);
        *(uint *)(iVar2 + 0x114) = -(r4 >> 5 & 1) & 2;
        if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
          *(uint *)(iVar2 + 0x114) = -(r4 >> 8 & 1) & 2;
          if ((*(uint *)(iVar2 + 0x114) & 7) == 0) goto LAB_80046a2c;
          uVar6 = r7;
          uVar5 = r8;
          uVar4 = r9;
          i960_ldt((void *)(iVar2 + 0x20),g7 + 0x254);
        }
        else {
          uVar6 = r7;
          uVar5 = r8;
          uVar4 = r9;
          i960_ldt((void *)(iVar2 + 0x20),g7 + 0x230);
        }
        i960_ldt((void *)(iVar2 + 0x10),g7 + 0x20c);
        r8 = r8 - r4;
        r9 = r9 - r5;
        r10 = r10 - r6;
        r15 = 0x13802727;
        cop_write(r15);
        cop_write(r8);
        cop_write(r10);
        uVar3 = cop_read();
        r7 = uVar3;
        r15 = 0x16802d2d;
        cop_write(r15);
        cop_write(r8);
        cop_write(r10);
        uVar3 = cop_read();
        r10 = uVar3;
        r9 = r9 ^ 0x80000000;
        r15 = 0x13802727;
        cop_write(r15);
        cop_write(r10);
        cop_write(r9);
        uVar3 = cop_read();
        r8 = uVar3;
        r15 = 0x16802d2d;
        cop_write(r15);
        cop_write(r9);
        cop_write(r10);
        uVar3 = cop_read();
        r9 = uVar3;
        r10 = 0x3ee66666;
        r9 = r9 / r10;
        r10 = 0x3f800000;
        r15 = 0x800101;
        cop_write(r15);
        r15 = 0x2000404;
        cop_write(r15);
        r15 = g7 + 0x2a40;
        i960_ld32((void *)(iVar2 + 0x38),r15);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 4);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 8);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0xc);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x10);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x14);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x18);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x1c);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x20);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x24);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x28);
        cop_write(r14);
        i960_ld32((void *)(iVar2 + 0x38),r15 + 0x2c);
        cop_write(r14);
        r15 = 0x3000606;
        cop_write(r15);
        cop_write(r4);
        cop_write(r5);
        cop_write(r6);
        r15 = 0x4800909;
        cop_write(r15);
        cop_write(r7);
        r15 = 0x5000a0a;
        cop_write(r15);
        cop_write(r8);
        r15 = 0x3800707;
        cop_write(r15);
        cop_write(r9);
        cop_write(r10);
        cop_write(r10);
        i960_ld8(&local_5f,g7 + 0x1b0);
        r4 = (uint)local_5f;
        r13 = 0x21;
        if (r13 < r4) {
          *(undefined4 *)(iVar2 + 0x114) = 4;
        }
        else if (r13 == r4) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
        if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
          g1 = 0;
          g0 = 0x4a5;
          gc_set_obj();
        }
        else {
          g1 = 0;
          g0 = 0x5cc;
          gc_set_obj();
        }
        r15 = 0x1000202;
        cop_write(r15);
        r9 = uVar4;
        r8 = uVar5;
        r7 = uVar6;
      }
      else {
        uVar3 = ram_rd32(0x500020);
        r4 = uVar3;
        i960_ld32((void *)(iVar2 + 0x3c),g7 + 0x804);
        if ((r15 & 0x100) == 0) {
          r5 = 0x3f;
          r4 = r5 & r4;
          r5 = 0x400;
        }
        else {
          r4 = r4 & 0xf;
          r5 = 0x1000;
        }
        r4 = r4 * r5;
        r15 = 0x4000808;
        cop_write(r15);
        cop_write(r4);
      }
    }
LAB_80046a2c:
    if (r8 < 2) {
      if (r8 == 1) {
        *(undefined4 *)(iVar2 + 0x114) = 2;
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x114) = 4;
    }
    if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
      i960_ld8(&local_60,g7 + 0x1b1);
      r4 = (uint)local_60;
      if (r4 < 0xd) {
        if (r4 == 0xc) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
        g1 = 0;
        g0 = 0xd1a;
        gc_set_obj();
        g1 = 0;
        g0 = 0xb20;
        gc_set_obj();
      }
      if (r4 < 5) {
        if (r4 == 4) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
        gc_efc_fang_mune_init(0);
        gc_efc_fang_mune_change(0);
        i960_ld32((void *)(iVar2 + 0x3c),g7 + 0x70c);
        if ((r15 & 0x800000) != 0) {
          r3 = 0;
        }
      }
    }
    if (r8 < 3) {
      if (r8 == 2) {
        *(undefined4 *)(iVar2 + 0x114) = 2;
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x114) = 4;
    }
    if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
      i960_ld8(&local_61,g7 + 0x1b1);
      r14 = (uint)local_61;
      if (r14 < 0xe) {
        if (r14 == 0xd) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
        uVar3 = ram_rd32(0x500020);
        r4 = uVar3;
        uVar3 = r4;
        if (((uVar3 & 0x80) == 0) && ((uVar3 & 0x40) == 0)) {
          r5 = uVar3 >> 4;
          r5 = r5 & 3;
          r6 = r4 & 0xf;
          iVar1 = r5;
          if (iVar1 == 2) {
LAB_80046c54:
            r6 = 0xf - r6;
LAB_80046c60:
            if (r6 < 0xb) {
              if (r6 == 10) {
                *(undefined4 *)(iVar2 + 0x114) = 2;
              }
              else {
                *(undefined4 *)(iVar2 + 0x114) = 1;
              }
            }
            else {
              *(undefined4 *)(iVar2 + 0x114) = 4;
            }
            if ((*(uint *)(iVar2 + 0x114) & 3) == 0) {
              r6 = 10;
            }
            i960_ld32((void *)(iVar2 + 0xc),r6 * 4 + 0x1d2f4);
          }
          else if (iVar1 < 2) {
            if (iVar1 == 0) goto LAB_80046c60;
            if (iVar1 < 0) goto LAB_80046c54;
            r5 = 10;
            i960_ld32((void *)(iVar2 + 0xc),r5 * 4 + 0x1d2f4);
            if ((r4 & 0x100) == 0) {
              r5 = 0x1000;
            }
            else {
              r5 = 0xf000;
            }
            r6 = r6 * r5;
            r15 = 0x5000a0a;
            cop_write(r15);
            cop_write(r6);
          }
          else if (3 < iVar1) goto LAB_80046c54;
        }
      }
      uVar3 = ram_rd8(0x50002b);
      r15 = uVar3 & 0xff;
      r14 = 0xe;
      if (r14 < r15) {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      else if (r14 == r15) {
        *(undefined4 *)(iVar2 + 0x114) = 2;
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 1;
      }
      if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
        r14 = 0xf;
        if (r14 < r15) {
          *(undefined4 *)(iVar2 + 0x114) = 4;
        }
        else if (r14 == r15) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
        if ((*(uint *)(iVar2 + 0x114) & 2) != 0) goto LAB_80046dd4;
      }
      else {
LAB_80046dd4:
        i960_ld8(&local_62,g7 + 4);
        r14 = (uint)local_62;
        if (r14 == 0) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 4;
        }
        if ((*(uint *)(iVar2 + 0x114) & 2) != 0) goto LAB_80046f3c;
      }
      i960_ldl((void *)(iVar2 + 0x10),g7 + 0x2050);
      i960_ld32((void *)(iVar2 + 0x3c),g7);
      if ((r15 & 0x100000) == 0) {
        r13 = 0x134;
        i960_ld16(local_56,g7 + 0x1a8);
        r14 = (uint)local_56[0];
        if (r13 < r14) {
          *(undefined4 *)(iVar2 + 0x114) = 4;
        }
        else if (r13 == r14) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
        if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
          i960_ld32((void *)(iVar2 + 0x30),g7 + 0x2058);
          g2 = r12;
          g1 = 0;
          g0 = r4;
          gc_set_obj_tpd(0);
          i960_ld32((void *)(iVar2 + 0x30),g7 + 0x205c);
          g2 = r12;
          g1 = 0;
          g0 = r5;
          gc_set_obj_tpd(0);
          goto LAB_80046f3c;
        }
      }
      g1 = 0;
      g0 = r4;
      gc_set_obj();
      g1 = 0;
      g0 = r5;
      gc_set_obj();
    }
LAB_80046f3c:
    uVar3 = ram_rd8(0x50002b);
    r15 = uVar3 & 0xff;
    r14 = 0xe;
    if (r14 < r15) {
      *(undefined4 *)(iVar2 + 0x114) = 4;
    }
    else if (r14 == r15) {
      *(undefined4 *)(iVar2 + 0x114) = 2;
    }
    else {
      *(undefined4 *)(iVar2 + 0x114) = 1;
    }
    if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
      r14 = 0xf;
      if (r14 < r15) {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      else if (r14 == r15) {
        *(undefined4 *)(iVar2 + 0x114) = 2;
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 1;
      }
      if ((*(uint *)(iVar2 + 0x114) & 2) != 0) goto LAB_80046fe0;
    }
    else {
LAB_80046fe0:
      i960_ld8(&local_63,g7 + 4);
      r14 = (uint)local_63;
      if (r14 < 2) {
        if (r14 == 1) {
          *(undefined4 *)(iVar2 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x114) = 4;
      }
      if ((*(uint *)(iVar2 + 0x114) & 2) == 0) goto LAB_80047058;
    }
    i960_ld8(&local_64,g7 + 4);
    g1 = (uint)local_64;
    g0 = r3;
    gc_set_obj();
  }
LAB_80047058:
  g0 = 1;
  gc_set_mmode(0);
  iVar1 = r8;
  if (iVar1 != 2) {
    if (iVar1 < 2) {
      if (iVar1 == 0) goto LAB_80047458;
      if (-1 < iVar1) {
        gc_efc_eggrob_mune_chg(0);
        i960_ld8(&local_67,g7 + 0x1b1);
        r4 = (uint)local_67;
        if (r4 < 5) {
          if (r4 == 4) {
            *(undefined4 *)(iVar2 + 0x114) = 2;
          }
          else {
            *(undefined4 *)(iVar2 + 0x114) = 1;
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 4;
        }
        if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
          iVar1 = i960_cpu();
          i960_ld32(local_44,g7 + 0x2a8c);
          i960_ldt(&local_34,local_44[0] + 4);
          local_18 = 0x3000606;
          cop_write(0x3000606);
          cop_write(local_34);
          cop_write(local_30);
          cop_write(local_2c);
          i960_ld16(&local_5a,g7 + 0x2a90);
          local_3c = (uint)local_5a;
          g1 = 0;
          g0 = local_3c;
          gc_set_obj();
        }
        if (r4 < 4) {
          if (r4 == 3) {
            *(undefined4 *)(iVar2 + 0x114) = 2;
          }
          else {
            *(undefined4 *)(iVar2 + 0x114) = 1;
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x114) = 4;
        }
        if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
          gc_efc_metalsonic_disp(0);
        }
        goto LAB_80047458;
      }
    }
    else {
      if (iVar1 == 9) {
        uVar3 = ram_rd32(0x5004c8);
        r15 = uVar3;
        if ((r15 & 0x20) == 0) {
          i960_ld8(&local_68,g7 + 0x1b0);
          r4 = (uint)local_68;
          if (r4 < 2) {
            if (r4 == 1) {
              *(undefined4 *)(iVar2 + 0x114) = 2;
            }
            else {
              *(undefined4 *)(iVar2 + 0x114) = 1;
            }
          }
          else {
            *(undefined4 *)(iVar2 + 0x114) = 4;
          }
          if ((*(uint *)(iVar2 + 0x114) & 2) == 0) {
            if (r4 < 0x1c) {
              if (r4 == 0x1b) {
                *(undefined4 *)(iVar2 + 0x114) = 2;
              }
              else {
                *(undefined4 *)(iVar2 + 0x114) = 1;
              }
            }
            else {
              *(undefined4 *)(iVar2 + 0x114) = 4;
            }
            if ((*(uint *)(iVar2 + 0x114) & 2) != 0) {
              gc_tails_tail_disp(0,0x1af38,0x1aeb4);
            }
          }
          else {
            gc_tails_tail_disp(0,0x1af34,0x1ae34);
          }
        }
        goto LAB_80047458;
      }
      if ((iVar1 < 9) || (iVar1 < 0x10)) goto LAB_80047458;
    }
  }
  i960_ld32((void *)(iVar2 + 0x3c),g10 + 0x2008);
  ram_wr32(0x50effc,g14);
  g14 = 0;
  i960_st32(g10,iVar2 + 0x78);
  uVar3 = ram_rd32(0x50effc);
  g14 = uVar3;
  ram_wr32(0x501800,r15);
  i960_ld8(&local_65,g7 + 4);
  r15 = (uint)local_65;
  r15 = r15 << 3;
  r15 = r15 + 0x501804;
  i960_ld32((void *)(iVar2 + 0x38),r15 + 4);
  i960_ld32((void *)(iVar2 + 0x34),g10 + 0x2008);
  if (r14 == 0) {
    *(undefined4 *)(iVar2 + 0x114) = 2;
  }
  else {
    *(undefined4 *)(iVar2 + 0x114) = 4;
  }
  if ((*(uint *)(iVar2 + 0x114) & 5) == 0) {
    i960_st32(r15,iVar2 + 0x34);
  }
  else {
    r13 = r13 | 0x80000000;
    i960_st32(r14 + 0x900000,iVar2 + 0x34);
  }
  uVar3 = ram_rd32(0x501800);
  r15 = uVar3;
  i960_st32(g10 + 0x1008,iVar2 + 0x3c);
  i960_ld8(&local_66,g7 + 4);
  r15 = (uint)local_66;
  r15 = r15 << 3;
  r15 = r15 + 0x501804;
  i960_ld32((void *)(iVar2 + 0x38),r15);
  i960_ld32((void *)(iVar2 + 0x34),g10 + 0x2008);
  i960_st32(r15 + 4,iVar2 + 0x34);
  r14 = r14 | 0x80000000;
  i960_st32(g10,iVar2 + 0x38);
  gc_efc_asease_cont(0);
  gc_efc_mabuta_cont(0);
LAB_80047458:
  gc_copy_option_data(0);
  i960_ld16(&local_58,g7 + 0x7a2);
  r4 = (uint)local_58;
  return 0xbb0;
}

