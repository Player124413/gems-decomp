/* GameCube native 80041704 = i960 coli_recalc_pos (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x800421e0) */
/* WARNING: Removing unreachable block (ram,0x80041fe0) */
/* WARNING: Removing unreachable block (ram,0x800417d0) */
/* WARNING: Removing unreachable block (ram,0x80042088) */
/* WARNING: Removing unreachable block (ram,0x80042360) */

undefined4 gc_coli_recalc_pos(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_18;
  undefined1 local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  short local_10;
  ushort local_e;
  short local_c;
  ushort local_a;
  
  iVar1 = i960_cpu();
  uVar2 = ram_rd32(0x500804);
  g7 = uVar2;
  uVar2 = ram_rd32(0x500808);
  g8 = uVar2;
  i960_ld32((void *)(param_1 + 0x38),g7 + 0x1a4);
  if (((*(uint *)(param_1 + 0x38) & 0x20000000) == 0) &&
     (i960_ld32((void *)(param_1 + 0x38),g8 + 0x1a4),
     (*(uint *)(param_1 + 0x38) & 0x20000000) == 0)) {
    if ((g6 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      i960_st32(g13 + 0xe0,param_1 + 0x20);
      i960_st32(g13 + 0xe4,param_1 + 0x24);
      i960_st32(g13 + 0xe8,param_1 + 0x28);
      i960_st32(g13 + 0xec,param_1 + 0x30);
      i960_st32(g13 + 0xf0,param_1 + 0x34);
      i960_st32(g13 + 0xf4,param_1 + 0x38);
      i960_ld32((void *)(param_1 + 0xc),g7 + 0x1a4);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) << 1;
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | *(uint *)(param_1 + 0x10);
      if ((*(uint *)(param_1 + 0xc) & 0x80000) != 0) {
        i960_ld32((void *)(param_1 + 0xc),g8 + 0x1a4);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) << 1;
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | *(uint *)(param_1 + 0x10);
        if ((*(uint *)(param_1 + 0xc) & 0x80000) != 0) {
          i960_ld32((void *)(param_1 + 0xc),g7 + 0x644);
          i960_ld32((void *)(param_1 + 0x10),g8 + 0x644);
          *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x10);
          i960_st32(g7 + 0x644,param_1 + 0x10);
          i960_st32(g8 + 0x644,param_1 + 0x10);
          i960_ld32((void *)(param_1 + 0xc),g7 + 0x64c);
          i960_ld32((void *)(param_1 + 0x10),g8 + 0x64c);
          *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x10);
          i960_st32(g7 + 0x64c,param_1 + 0x10);
          i960_st32(g8 + 0x64c,param_1 + 0x10);
        }
      }
      goto LAB_80041fa0;
    }
    if ((g6 & 8) != 0) {
      gc_decide_dir(0);
    }
  }
  i960_ld32((void *)(param_1 + 0xc),g13 + 0x164);
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x40) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 4) == 0) {
    gc_decide_dir(0);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    i960_ld32((void *)(param_1 + 0x3c),g13 + 0x88);
    if (*(uint *)(param_1 + 0x3c) < 6) {
      if (*(uint *)(param_1 + 0x3c) == 5) {
        *(undefined4 *)(param_1 + 0x40) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 4;
    }
    if ((*(uint *)(param_1 + 0x40) & 5) == 0) {
      i960_ld32((void *)(param_1 + 0x30),g7 + 0x678);
      *(float *)(param_1 + 0x3c) = g5 + *(float *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x38) = 0x3e19999a;
      if (*(float *)(param_1 + 0x3c) <= *(float *)(param_1 + 0x38)) {
        if (*(float *)(param_1 + 0x38) == *(float *)(param_1 + 0x3c)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 1) == 0) {
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
        g5 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x30);
      }
      i960_st32(g7 + 0x678,param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x24) = g5;
    }
    else {
      if (*(uint *)(param_1 + 0x3c) < 5) {
        if (*(uint *)(param_1 + 0x3c) == 4) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 5) == 0) {
        i960_ld32((void *)(param_1 + 0x30),g8 + 0x678);
        *(float *)(param_1 + 0x3c) = g5 + *(float *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x38) = 0x3e19999a;
        if (*(float *)(param_1 + 0x3c) <= *(float *)(param_1 + 0x38)) {
          if (*(float *)(param_1 + 0x38) == *(float *)(param_1 + 0x3c)) {
            *(undefined4 *)(param_1 + 0x40) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 4;
        }
        if ((*(uint *)(param_1 + 0x40) & 1) == 0) {
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
          g5 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x30);
        }
        i960_st32(g8 + 0x678,param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x34) = g5;
      }
      else {
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x10);
        *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x18);
        i960_ld32((void *)(param_1 + 0x20),g13 + 0xd4);
        i960_ld32((void *)(param_1 + 0x28),g13 + 0xdc);
        *(undefined4 *)(param_1 + 0x3c) = 0x3e99999a;
        i960_ld32((void *)(param_1 + 0x1c),g7 + 0x804);
        i960_ld32((void *)(param_1 + 0x2c),g7 + 0x1a4);
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x1c) & *(uint *)(param_1 + 0x2c);
        if ((*(uint *)(param_1 + 0x34) & 0x100) == 0) {
          i960_ld32((void *)(param_1 + 0xc),g8 + 0x804);
          i960_ld32((void *)(param_1 + 0x30),g8 + 0x1a4);
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0xc) & *(uint *)(param_1 + 0x30);
          if ((*(uint *)(param_1 + 0x38) & 0x100) == 0) {
            g0 = 0x2100;
            *(uint *)(param_1 + 0x34) = g0 & *(uint *)(param_1 + 0x1c);
            *(uint *)(param_1 + 0x38) = g0 & *(uint *)(param_1 + 0xc);
            *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | *(uint *)(param_1 + 0x38);
            if (g0 < *(uint *)(param_1 + 0x34)) {
              *(undefined4 *)(param_1 + 0x40) = 4;
            }
            else if (g0 == *(uint *)(param_1 + 0x34)) {
              *(undefined4 *)(param_1 + 0x40) = 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x40) = 1;
            }
            if ((*(uint *)(param_1 + 0x40) & 5) == 0) {
              *(undefined4 *)(param_1 + 0x3c) = 0x3f333333;
            }
            else {
              *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x1c) >> 6;
              *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x34);
              if ((*(uint *)(param_1 + 0x34) & 4) == 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0xc) >> 6;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x38);
                if ((*(uint *)(param_1 + 0x38) & 4) == 0) goto LAB_80041bbc;
              }
              *(undefined4 *)(param_1 + 0x3c) = 0x3f266666;
            }
          }
        }
LAB_80041bbc:
        i960_st32(g7 + 0x67c,param_1 + 0x3c);
        i960_st32(g8 + 0x67c,param_1 + 0x3c);
        *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x3c);
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x3c);
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x24);
        *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x20);
        *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x28);
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x18);
        if ((*(uint *)(param_1 + 0x10) & 0x80000000) != 0) {
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) ^ 0x80000000;
          g4 = g4 + *(float *)(param_1 + 0x10);
        }
        *(undefined4 *)(param_1 + 0x3c) = 0x3e99999a;
        if ((g4 & 0x80000000) == 0) {
          if (g4 <= *(float *)(param_1 + 0x3c)) {
            if (*(float *)(param_1 + 0x3c) == g4) {
              *(undefined4 *)(param_1 + 0x40) = 2;
            }
            else {
              *(undefined4 *)(param_1 + 0x40) = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 4;
          }
          if ((*(uint *)(param_1 + 0x40) & 3) == 0) {
            g4 = *(undefined4 *)(param_1 + 0x3c);
          }
        }
        i960_ld32((void *)(param_1 + 0x30),g13 + 0xd4);
        i960_ld32((void *)(param_1 + 0x34),g13 + 0xd8);
        i960_ld32((void *)(param_1 + 0x38),g13 + 0xdc);
        i960_ld32((void *)(param_1 + 0xc),g13 + 0xcc);
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) ^ 0x80000000;
        *(float *)(param_1 + 0xc) = g4 * *(float *)(param_1 + 0xc);
        *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x30);
        *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x34);
        *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x38);
        i960_ld32((void *)(param_1 + 0xc),g13 + 0xd0);
        *(float *)(param_1 + 0xc) = g4 * *(float *)(param_1 + 0xc);
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x30);
        *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x34);
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x38);
      }
    }
  }
  i960_st32(g13 + 0xe0,param_1 + 0x20);
  i960_st32(g13 + 0xe4,param_1 + 0x24);
  i960_st32(g13 + 0xe8,param_1 + 0x28);
  i960_st32(g13 + 0xec,param_1 + 0x30);
  i960_st32(g13 + 0xf0,param_1 + 0x34);
  i960_st32(g13 + 0xf4,param_1 + 0x38);
LAB_80041fa0:
  i960_ld16(&local_a,g13 + 0x23c);
  *(uint *)(param_1 + 0xc) = (uint)local_a;
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x40) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
    i960_ld16(&local_c,g7 + 0x26);
    *(int *)(param_1 + 0xc) = (int)local_c;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) << 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0x10) ^ *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_1 + 0xc) & 0x4000) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
  }
  i960_ld16(&local_e,g13 + 0x23e);
  *(uint *)(param_1 + 0xc) = (uint)local_e;
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x40) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
    i960_ld16(&local_10,g8 + 0x26);
    *(int *)(param_1 + 0xc) = (int)local_10;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) << 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0x10) ^ *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_1 + 0xc) & 0x4000) == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  i960_ld32((void *)(param_1 + 0x10),g7 + 0x680);
  i960_ld32((void *)(param_1 + 0x2c),g8 + 0x680);
  if (*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0x10)) {
    if (*(float *)(param_1 + 0x10) == *(float *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 3) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  i960_ld32((void *)(param_1 + 0x3c),g7 + 0x644);
  if (*(int *)(param_1 + 0x3c) < 1) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 4;
    }
    if ((*(uint *)(param_1 + 0x40) & 5) == 0) {
      i960_ld32((void *)(param_1 + 0x2c),g8 + 0x1a4);
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      if ((*(uint *)(param_1 + 0x2c) & 0x100) == 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0x3f666666;
        i960_ld8(&local_11,g8 + 4);
        *(uint *)(param_1 + 0x10) = (uint)local_11;
        i960_ld32((void *)(param_1 + 0x10),
                  g13 + *(int *)(param_1 + 0x10) * 4 + 0x1e8);
        i960_ld32((void *)(param_1 + 0x2c),g13 + 0x1d8);
        if (*(float *)(param_1 + 0x10) <= *(float *)(param_1 + 0x2c)) {
          if (*(float *)(param_1 + 0x2c) == *(float *)(param_1 + 0x10)) {
            *(undefined4 *)(param_1 + 0x40) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 4;
        }
        if ((*(uint *)(param_1 + 0x40) & 4) == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
      }
      *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x3c);
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    }
  }
  i960_ld32((void *)(param_1 + 0x3c),g7 + 0x64c);
  if (*(int *)(param_1 + 0x3c) < 1) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 4;
    }
    if ((*(uint *)(param_1 + 0x40) & 5) == 0) {
      i960_ld32((void *)(param_1 + 0x2c),g8 + 0x1a4);
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      if ((*(uint *)(param_1 + 0x2c) & 0x100) == 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0x3f666666;
        i960_ld8(&local_12,g8 + 4);
        *(uint *)(param_1 + 0x10) = (uint)local_12;
        i960_ld32((void *)(param_1 + 0x10),
                  g13 + *(int *)(param_1 + 0x10) * 4 + 0x1e8);
        i960_ld32((void *)(param_1 + 0x2c),g13 + 0x1d8);
        if (*(float *)(param_1 + 0x10) <= *(float *)(param_1 + 0x2c)) {
          if (*(float *)(param_1 + 0x2c) == *(float *)(param_1 + 0x10)) {
            *(undefined4 *)(param_1 + 0x40) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 4;
        }
        if ((*(uint *)(param_1 + 0x40) & 4) == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
      }
      *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x3c);
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
    }
  }
  i960_ld32((void *)(param_1 + 0x3c),g8 + 0x644);
  if (*(int *)(param_1 + 0x3c) < 1) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
    if (*(uint *)(param_1 + 0x1c) < 2) {
      if (*(uint *)(param_1 + 0x1c) == 1) {
        *(undefined4 *)(param_1 + 0x40) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 4;
    }
    if ((*(uint *)(param_1 + 0x40) & 5) == 0) {
      i960_ld32((void *)(param_1 + 0x2c),g7 + 0x1a4);
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      if ((*(uint *)(param_1 + 0x2c) & 0x100) == 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0x3f666666;
        i960_ld8(&local_13,g7 + 4);
        *(uint *)(param_1 + 0x10) = (uint)local_13;
        i960_ld32((void *)(param_1 + 0x10),
                  g13 + *(int *)(param_1 + 0x10) * 4 + 0x1e8);
        i960_ld32((void *)(param_1 + 0x2c),g13 + 0x1d8);
        if (*(float *)(param_1 + 0x10) <= *(float *)(param_1 + 0x2c)) {
          if (*(float *)(param_1 + 0x2c) == *(float *)(param_1 + 0x10)) {
            *(undefined4 *)(param_1 + 0x40) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 4;
        }
        if ((*(uint *)(param_1 + 0x40) & 4) == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
      }
      *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x3c);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
    }
  }
  i960_ld32((void *)(param_1 + 0x3c),g8 + 0x64c);
  if (*(int *)(param_1 + 0x3c) < 1) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 4;
  }
  if ((*(uint *)(param_1 + 0x40) & 2) == 0) {
    if (*(uint *)(param_1 + 0x1c) < 2) {
      if (*(uint *)(param_1 + 0x1c) == 1) {
        *(undefined4 *)(param_1 + 0x40) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 4;
    }
    if ((*(uint *)(param_1 + 0x40) & 5) == 0) {
      i960_ld32((void *)(param_1 + 0x2c),g7 + 0x1a4);
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      if ((*(uint *)(param_1 + 0x2c) & 0x100) == 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0x3f666666;
        i960_ld8(&local_14,g7 + 4);
        *(uint *)(param_1 + 0x10) = (uint)local_14;
        i960_ld32((void *)(param_1 + 0x10),
                  g13 + *(int *)(param_1 + 0x10) * 4 + 0x1e8);
        i960_ld32((void *)(param_1 + 0x2c),g13 + 0x1d8);
        if (*(float *)(param_1 + 0x10) <= *(float *)(param_1 + 0x2c)) {
          if (*(float *)(param_1 + 0x2c) == *(float *)(param_1 + 0x10)) {
            *(undefined4 *)(param_1 + 0x40) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 4;
        }
        if ((*(uint *)(param_1 + 0x40) & 4) == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
      }
      *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x3c);
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
    }
  }
  i960_st32(g13 + 0xe0,param_1 + 0x20);
  i960_st32(g13 + 0xe4,param_1 + 0x24);
  i960_st32(g13 + 0xe8,param_1 + 0x28);
  i960_st32(g13 + 0xec,param_1 + 0x30);
  i960_st32(g13 + 0xf0,param_1 + 0x34);
  i960_st32(g13 + 0xf4,param_1 + 0x38);
  if ((*(uint *)(param_1 + 0xc) & 1) == 0) {
    if ((*(uint *)(param_1 + 0x20) & 0x80000000) == 0) {
      i960_ld32((void *)(param_1 + 0x3c),g7 + 0x650);
      if (*(float *)(param_1 + 0x20) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x20)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 3) == 0) {
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
    else {
      i960_ld32((void *)(param_1 + 0x3c),g7 + 0x654);
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) ^ 0x80000000;
      if (*(float *)(param_1 + 0x20) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x20)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 6) == 0) {
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
  }
  if ((*(uint *)(param_1 + 0xc) & 2) == 0) {
    i960_ld32((void *)(param_1 + 0x3c),g7 + 0x658);
    if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
      if (*(float *)(param_1 + 0x28) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x28)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 3) == 0) {
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
    else {
      i960_ld32((void *)(param_1 + 0x3c),g7 + 0x65c);
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) ^ 0x80000000;
      if (*(float *)(param_1 + 0x28) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x28)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 6) == 0) {
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
  }
  if ((*(uint *)(param_1 + 0xc) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x30) & 0x80000000) == 0) {
      i960_ld32((void *)(param_1 + 0x3c),g8 + 0x650);
      if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x30)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 3) == 0) {
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
    else {
      i960_ld32((void *)(param_1 + 0x3c),g8 + 0x654);
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) ^ 0x80000000;
      if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x30)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 6) == 0) {
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
  }
  if ((*(uint *)(param_1 + 0xc) & 8) == 0) {
    i960_ld32((void *)(param_1 + 0x3c),g8 + 0x658);
    if ((*(uint *)(param_1 + 0x38) & 0x80000000) == 0) {
      if (*(float *)(param_1 + 0x38) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x38)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 3) == 0) {
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
    else {
      i960_ld32((void *)(param_1 + 0x3c),g8 + 0x65c);
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) ^ 0x80000000;
      if (*(float *)(param_1 + 0x38) <= *(float *)(param_1 + 0x3c)) {
        if (*(float *)(param_1 + 0x3c) == *(float *)(param_1 + 0x38)) {
          *(undefined4 *)(param_1 + 0x40) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 4;
      }
      if ((*(uint *)(param_1 + 0x40) & 6) == 0) {
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x3c);
      }
    }
  }
  i960_ld32((void *)(param_1 + 0xc),g7 + 0x644);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0xc);
  i960_ld32((void *)(param_1 + 0xc),g7 + 0x64c);
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0xc);
  i960_ld32((void *)(param_1 + 0xc),g8 + 0x644);
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0xc);
  i960_ld32((void *)(param_1 + 0xc),g8 + 0x64c);
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0xc);
  i960_st32(g7 + 0xa68,param_1 + 0x20);
  i960_st32(g7 + 0xa6c,param_1 + 0x28);
  i960_st32(g8 + 0xa68,param_1 + 0x30);
  i960_st32(g8 + 0xa6c,param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = 0x1e803d3d;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x20));
  cop_write(*(uint *)(param_1 + 0x24));
  cop_write(*(uint *)(param_1 + 0x28));
  cop_write(*(uint *)(param_1 + 0x30));
  cop_write(*(uint *)(param_1 + 0x34));
  cop_write(*(uint *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x3c) = 0x39007272;
  cop_write(*(uint *)(param_1 + 0x3c));
  i960_ld8(&local_15,g7 + 4);
  *(uint *)(param_1 + 0x3c) = (uint)local_15;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x20));
  cop_write(*(uint *)(param_1 + 0x28));
  uVar2 = cop_read();
  *(uint *)(param_1 + 0xc) = uVar2;
  local_17 = (undefined1)*(undefined4 *)(param_1 + 0xc);
  i960_st8(g7 + 0xa29,(uint)&local_17);
  *(undefined4 *)(param_1 + 0x3c) = 0x39007272;
  cop_write(*(uint *)(param_1 + 0x3c));
  i960_ld8(&local_16,g8 + 4);
  *(uint *)(param_1 + 0x3c) = (uint)local_16;
  cop_write(*(uint *)(param_1 + 0x3c));
  cop_write(*(uint *)(param_1 + 0x30));
  cop_write(*(uint *)(param_1 + 0x38));
  uVar2 = cop_read();
  *(uint *)(param_1 + 0xc) = uVar2;
  local_18 = (undefined1)*(undefined4 *)(param_1 + 0xc);
  i960_st8(g8 + 0xa29,(uint)&local_18);
  i960_ld32((void *)(param_1 + 0x10),g7 + 0x18);
  i960_ld32((void *)(param_1 + 0x18),g7 + 0x20);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x28);
  i960_st32(g7 + 0x18,param_1 + 0x10);
  i960_st32(g7 + 0x20,param_1 + 0x18);
  i960_ld32((void *)(param_1 + 0x10),g8 + 0x18);
  i960_ld32((void *)(param_1 + 0x18),g8 + 0x20);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x38);
  i960_st32(g8 + 0x18,param_1 + 0x10);
  i960_st32(g8 + 0x20,param_1 + 0x18);
  i960_ld32((void *)(param_1 + 0x3c),g7 + 0x678);
  *(undefined4 *)(param_1 + 0x38) = 0x3cf5c28f;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x38);
  if ((*(uint *)(param_1 + 0x3c) & 0x80000000) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  i960_st32(g7 + 0x678,param_1 + 0x3c);
  i960_ld32((void *)(param_1 + 0x3c),g8 + 0x678);
  *(undefined4 *)(param_1 + 0x38) = 0x3cf5c28f;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x38);
  if ((*(uint *)(param_1 + 0x3c) & 0x80000000) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  i960_st32(g8 + 0x678,param_1 + 0x3c);
  return 0;
}

