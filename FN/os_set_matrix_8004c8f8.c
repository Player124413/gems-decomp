/* GameCube native 8004c8f8 = i960 os_set_matrix (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004cbd8) */

undefined4 gc_os_set_matrix(int param_1)

{
  int iVar1;
  uint uVar2;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined1 auStack_28 [12];
  uint local_1c;
  uint local_18;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_1c,g13);
  if ((local_1c & 1) == 0) {
    i960_ld32(&local_1c,g13);
    i960_ld32(&local_4c,g13 + 0x144);
    if ((local_1c & 0x80) == 0) {
      if ((local_1c & 2) == 0) {
        i960_ldt(&local_48,g9 + 0x28);
      }
      else {
        i960_ldt(&local_48,g9 + 0x34);
      }
      if (local_4c == 0) {
        local_18 = 2;
      }
      else {
        local_18 = 4;
      }
      if ((local_18 & 2) == 0) {
        local_1c = 0x2f005e5e;
        cop_write(0x2f005e5e);
        cop_write(local_4c);
        cop_write(local_48);
        cop_write(local_44);
        cop_write(local_40);
        local_48 = cop_read();
        local_44 = cop_read();
        local_40 = cop_read();
      }
    }
    else {
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
    }
    i960_stt(g8 + 0x20,&local_48);
  }
  else {
    i960_ldt((void *)(iVar1 + 0x40),g13 + 0x114);
    i960_ldt(&local_48,g9 + 0x28);
    local_1c = 0x2e005c5c;
    cop_write(0x2e005c5c);
    cop_write(local_48);
    cop_write(g0);
    cop_write(local_44);
    cop_write(g1);
    cop_write(local_40);
    cop_write(g2);
    uVar2 = cop_read();
    g0 = uVar2;
    uVar2 = cop_read();
    g1 = uVar2;
    uVar2 = cop_read();
    g2 = uVar2;
    local_1c = 0x18003030;
    cop_write(0x18003030);
    cop_write(g0);
    cop_write(g1);
    cop_write(g2);
    uVar2 = cop_read();
    g0 = uVar2;
    uVar2 = cop_read();
    g1 = uVar2;
    uVar2 = cop_read();
    g2 = uVar2;
    i960_ld32(&local_48,g9 + 0x24);
    local_1c = 0x2f005e5e;
    cop_write(0x2f005e5e);
    cop_write(local_48);
    cop_write(g0);
    cop_write(g1);
    cop_write(g2);
    uVar2 = cop_read();
    g0 = uVar2;
    uVar2 = cop_read();
    g1 = uVar2;
    uVar2 = cop_read();
    g2 = uVar2;
    i960_ldt(&local_48,g13 + 0x108);
    local_1c = 0x2e005c5c;
    cop_write(0x2e005c5c);
    cop_write(g0);
    cop_write(local_48);
    cop_write(g1);
    cop_write(local_44);
    cop_write(g2);
    cop_write(local_40);
    local_48 = cop_read();
    local_44 = cop_read();
    local_40 = cop_read();
    i960_stt(g13 + 0x108,&local_48);
    i960_stt(g8,&local_48);
    i960_ldt(auStack_28,g9 + 0xc);
    i960_stt(g8 + 0xc,auStack_28);
    i960_ld32(&local_1c,g9 + 0x18);
    i960_st32(g8 + 0x18,(uint)&local_1c);
    i960_ld32(&local_1c,g9 + 0x24);
    i960_st32(g8 + 0x1c,(uint)&local_1c);
    i960_ldt(auStack_28,g9 + 0x28);
    i960_stt(g8 + 0x20,auStack_28);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

