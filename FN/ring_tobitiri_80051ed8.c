/* GameCube native 80051ed8 = i960 ring_tobitiri (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80052418) */
/* WARNING: Removing unreachable block (ram,0x80052578) */

undefined4 gc_ring_tobitiri(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_48 [11];
  undefined4 local_1c [4];
  
  iVar1 = i960_cpu();
  uVar2 = ram_rd32(0x574004);
  r13 = uVar2;
LAB_80051f10:
  do {
    r7 = 0x2c;
    r7 = r7 * r12;
    r7 = r7 + 0x574010;
    uVar2 = ram_rd32(0x508000);
    r15 = uVar2;
    if ((r15 & 0x20) == 0) {
      i960_ld32((void *)(iVar1 + 0x28),r7 + 4);
      r10 = r10 + 1;
      i960_st32(r7 + 4,iVar1 + 0x28);
      i960_ld32((void *)(iVar1 + 0x24),r7 + 0x24);
      if (r9 < r10) {
        *(undefined4 *)(iVar1 + 0x114) = 4;
      }
      else if (r9 == r10) {
        *(undefined4 *)(iVar1 + 0x114) = 2;
      }
      else {
        *(undefined4 *)(iVar1 + 0x114) = 1;
      }
      if ((*(uint *)(iVar1 + 0x114) & 1) == 0) {
        uVar2 = ram_rd32(0x574008);
        r15 = uVar2;
        r15 = r15 & ~(1 << r12);
        ram_wr32(0x574008,r15);
        if (r11 < r12) {
          *(undefined4 *)(iVar1 + 0x114) = 4;
        }
        else if (r11 == r12) {
          *(undefined4 *)(iVar1 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar1 + 0x114) = 1;
        }
        if ((*(uint *)(iVar1 + 0x114) & 5) == 0) {
          if (r12 < r13) {
            *(undefined4 *)(iVar1 + 0x114) = 4;
          }
          else if (r12 == r13) {
            *(undefined4 *)(iVar1 + 0x114) = 2;
          }
          else {
            *(undefined4 *)(iVar1 + 0x114) = 1;
          }
          if ((*(uint *)(iVar1 + 0x114) & 2) != 0) {
            i960_cpu();
            local_48[0] = 0;
            local_48[1] = 0;
            local_48[2] = 99;
            i960_stl(0x574008,local_48);
            ram_wr32(0x574000,local_48[2]);
            local_48[0] = 0x574b18;
            local_1c[0] = 0;
            i960_st32(0x574b18,(uint)local_1c);
            local_1c[0] = 0;
            i960_st32(local_48[0] + 4,(uint)local_1c);
            goto LAB_80052938;
          }
          i960_ld32((void *)(iVar1 + 0x30),r7);
          r11 = r12;
          ram_wr32(0x574000,r11);
          goto LAB_80051f10;
        }
        if (r12 < r13) {
          *(undefined4 *)(iVar1 + 0x114) = 4;
        }
        else if (r12 == r13) {
          *(undefined4 *)(iVar1 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar1 + 0x114) = 1;
        }
        if ((*(uint *)(iVar1 + 0x114) & 5) == 0) {
          r13 = r11;
          ram_wr32(0x574004,r13);
          goto LAB_80052938;
        }
        i960_ld32((void *)(iVar1 + 0x10),r7);
        r5 = 0x2c;
        r5 = r5 * r11;
        r5 = r5 + 0x574010;
        i960_st32(r5,iVar1 + 0x10);
        r12 = r4;
      }
      i960_ldt((void *)(iVar1 + 0x10),r7 + 8);
      *(uint *)(iVar1 + 0x114) = r5 >> 0x1f & 2;
      if ((*(uint *)(iVar1 + 0x114) & 7) == 0) {
        i960_ldl((void *)(iVar1 + 0x20),r7 + 0x14);
        r4 = r4 + r8;
        r6 = r6 + r9;
        r14 = 0x40f00000;
        r15 = r4 & 0x7fffffff;
        if (r15 <= r14) {
          if (r14 == r15) {
            *(undefined4 *)(iVar1 + 0x114) = 2;
          }
          else {
            *(undefined4 *)(iVar1 + 0x114) = 1;
          }
        }
        else {
          *(undefined4 *)(iVar1 + 0x114) = 4;
        }
        if ((*(uint *)(iVar1 + 0x114) & 1) == 0) {
          r8 = r8 ^ 0x80000000;
          *(uint *)(iVar1 + 0x114) = r4 >> 0x1f & 2;
          if ((*(uint *)(iVar1 + 0x114) & 2) == 0) {
            r4 = r14 & 0x7fffffff;
          }
          else {
            r4 = r14 | 0x80000000;
          }
          i960_st32(r7 + 0x14,iVar1 + 0x20);
        }
        r15 = r6 & 0x7fffffff;
        if (r15 <= r14) {
          if (r14 == r15) {
            *(undefined4 *)(iVar1 + 0x114) = 2;
          }
          else {
            *(undefined4 *)(iVar1 + 0x114) = 1;
          }
        }
        else {
          *(undefined4 *)(iVar1 + 0x114) = 4;
        }
        if ((*(uint *)(iVar1 + 0x114) & 1) == 0) {
          r9 = r9 ^ 0x80000000;
          *(uint *)(iVar1 + 0x114) = r6 >> 0x1f & 2;
          if ((*(uint *)(iVar1 + 0x114) & 2) == 0) {
            r6 = r14 & 0x7fffffff;
          }
          else {
            r6 = r14 | 0x80000000;
          }
          i960_st32(r7 + 0x18,iVar1 + 0x24);
        }
        i960_ld32((void *)(iVar1 + 0x28),r7 + 4);
        i960_ld32((void *)(iVar1 + 0x38),r7 + 0x1c);
        i960_ld32((void *)(iVar1 + 0x14),r14 + r10 * 4);
        *(uint *)(iVar1 + 0x114) = r5 >> 0x1f & 2;
        if ((*(uint *)(iVar1 + 0x114) & 2) == 0) {
          if (r5 == 0) {
            *(undefined4 *)(iVar1 + 0x114) = 2;
          }
          else {
            *(undefined4 *)(iVar1 + 0x114) = 4;
          }
          if ((*(uint *)(iVar1 + 0x114) & 5) == 0) {
            r14 = 0x3f333333;
            r8 = r14 * r8;
            r9 = r14 * r9;
            i960_stl(r7 + 0x14,(void *)(iVar1 + 0x20));
          }
          i960_stt(r7 + 8,(void *)(iVar1 + 0x10));
        }
        else {
          i960_stt(r7 + 8,(void *)(iVar1 + 0x10));
          r5 = 0;
        }
      }
      else {
        r5 = 0;
      }
    }
    else {
      i960_ldt((void *)(iVar1 + 0x10),r7 + 8);
      *(uint *)(iVar1 + 0x114) = r5 >> 0x1f & 2;
      if ((*(uint *)(iVar1 + 0x114) & 7) != 0) {
        r5 = 0;
      }
    }
    i960_ld32((void *)(iVar1 + 0x24),r7 + 4);
    i960_ld32((void *)(iVar1 + 0x28),r7 + 0x20);
    if (r10 < r9) {
      *(undefined4 *)(iVar1 + 0x114) = 4;
    }
    else if (r10 == r9) {
      *(undefined4 *)(iVar1 + 0x114) = 2;
    }
    else {
      *(undefined4 *)(iVar1 + 0x114) = 1;
    }
    if (((*(uint *)(iVar1 + 0x114) & 1) != 0) || ((r9 & 2) == 0)) {
      i960_ld32((void *)(iVar1 + 0x38),r7 + 0x28);
      if (r14 == 0) {
        *(undefined4 *)(iVar1 + 0x114) = 2;
      }
      else {
        *(undefined4 *)(iVar1 + 0x114) = 4;
      }
      if ((*(uint *)(iVar1 + 0x114) & 5) == 0) {
        r9 = r9 & 0xf;
        i960_ld32((void *)(iVar1 + 0x20),r9 * 4 + 0xae314);
        r15 = 0x800101;
        cop_write(r15);
        r15 = 0x3000606;
        cop_write(r15);
        cop_write(r4);
        cop_write(r5);
        cop_write(r6);
        g1 = 0;
        g0 = r8;
        gc_set_obj();
        r15 = 2;
        uVar2 = ram_rd8(0x500064);
        r14 = uVar2 & 0xff;
        if (r15 < r14) {
          *(undefined4 *)(iVar1 + 0x114) = 4;
        }
        else if (r15 == r14) {
          *(undefined4 *)(iVar1 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar1 + 0x114) = 1;
        }
        if ((*(uint *)(iVar1 + 0x114) & 5) == 0) {
          r5 = r5 + r5;
          r4 = 0;
          r5 = r5 | 0x80000000;
          i960_ld32((void *)(iVar1 + 0x20),r9 * 4 + 0xae368);
          r15 = 0x3000606;
          cop_write(r15);
          cop_write(r4);
          cop_write(r5);
          cop_write(r4);
          g1 = 0;
          g0 = r8;
          gc_set_obj();
        }
        r15 = 0x1000202;
        cop_write(r15);
      }
      else {
        i960_ld32((void *)(iVar1 + 0x20),r7 + 0x28);
        r8 = r8 + -1;
        i960_ld32((void *)(iVar1 + 0x20),r8 * 4 + 0xae354);
        r9 = r9 & 0xf;
        r9 = r9 << 0xc;
        r15 = 0x800101;
        cop_write(r15);
        r15 = 0x3000606;
        cop_write(r15);
        cop_write(r4);
        cop_write(r5);
        cop_write(r6);
        r15 = 0x4000808;
        cop_write(r15);
        cop_write(r9);
        g1 = 0;
        g0 = r8;
        gc_set_obj();
        r15 = 0x1000202;
        cop_write(r15);
        r15 = 2;
        uVar2 = ram_rd8(0x500064);
        r14 = uVar2 & 0xff;
        if (r15 < r14) {
          *(undefined4 *)(iVar1 + 0x114) = 4;
        }
        else if (r15 == r14) {
          *(undefined4 *)(iVar1 + 0x114) = 2;
        }
        else {
          *(undefined4 *)(iVar1 + 0x114) = 1;
        }
        if ((*(uint *)(iVar1 + 0x114) & 5) == 0) {
          r15 = 0x800101;
          cop_write(r15);
          r15 = 0x3800707;
          cop_write(r15);
          r15 = 0x3f800000;
          cop_write(r15);
          r15 = 0xbf800000;
          cop_write(r15);
          r15 = 0x3f800000;
          cop_write(r15);
          r15 = 0x3000606;
          cop_write(r15);
          cop_write(r4);
          cop_write(r5);
          cop_write(r6);
          r15 = 0x4000808;
          cop_write(r15);
          cop_write(r9);
          g1 = 0;
          g0 = r8;
          gc_set_obj();
          r15 = 0x1000202;
          cop_write(r15);
        }
      }
    }
    r11 = r12;
    i960_ld32((void *)(iVar1 + 0x30),r7);
    if (r11 < r13) {
      *(undefined4 *)(iVar1 + 0x114) = 4;
    }
    else if (r11 == r13) {
      *(undefined4 *)(iVar1 + 0x114) = 2;
    }
    else {
      *(undefined4 *)(iVar1 + 0x114) = 1;
    }
    if ((*(uint *)(iVar1 + 0x114) & 5) == 0) {
LAB_80052938:
      if (param_1 != 0) {
        i960_ret();
      }
      return 0;
    }
  } while( true );
}

