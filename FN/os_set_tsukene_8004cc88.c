/* GameCube native 8004cc88 = i960 os_set_tsukene (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_os_set_tsukene(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_58;
  byte local_57 [15];
  int local_48 [12];
  uint local_18;
  
  iVar1 = i960_cpu();
  i960_ld32(local_48,g9);
  if (local_48[0] == 2) {
    i960_ld32(local_48,g9 + 4);
    local_18 = 0x800101;
    cop_write(0x800101);
    i960_ldt((void *)(iVar1 + 0x40),g9 + 8);
    local_18 = 0x22004444;
    cop_write(0x22004444);
    local_18 = 1;
    cop_write(1);
    local_18 = 0x1b803737;
    cop_write(0x1b803737);
    i960_ld8(&local_58,g7 + 4);
    local_18 = (uint)local_58;
    cop_write(local_18);
    local_18 = local_48[0] * 0xc;
    cop_write(local_18);
    local_18 = 0x14802929;
    cop_write(0x14802929);
    cop_write(g0);
    cop_write(g1);
    cop_write(g2);
    uVar2 = cop_read();
    g0 = uVar2;
    uVar2 = cop_read();
    g1 = uVar2;
    uVar2 = cop_read();
    g2 = uVar2;
    local_18 = 0x21804343;
    cop_write(0x21804343);
    local_18 = 2;
    cop_write(2);
    local_18 = 0x1000202;
    cop_write(0x1000202);
    i960_stt(g13 + 0xfc,(void *)(iVar1 + 0x40));
  }
  else {
    if (local_48[0] < 2) {
      if ((local_48[0] != 0) && (-1 < local_48[0])) {
        i960_ldt((void *)(iVar1 + 0x40),g13 + 0xfc);
        goto LAB_8004cfdc;
      }
    }
    else if (local_48[0] < 4) {
      local_18 = 0x800101;
      cop_write(0x800101);
      i960_ldt((void *)(iVar1 + 0x40),g9 + 8);
      local_18 = 0x22004444;
      cop_write(0x22004444);
      local_18 = 2;
      cop_write(2);
      local_18 = 0x14802929;
      cop_write(0x14802929);
      cop_write(g0);
      cop_write(g1);
      cop_write(g2);
      uVar2 = cop_read();
      g0 = uVar2;
      uVar2 = cop_read();
      g1 = uVar2;
      uVar2 = cop_read();
      g2 = uVar2;
      local_18 = 0x1000202;
      cop_write(0x1000202);
      i960_stt(g13 + 0xfc,(void *)(iVar1 + 0x40));
      goto LAB_8004cfdc;
    }
    i960_ld32(local_48,g9 + 4);
    local_18 = 0x800101;
    cop_write(0x800101);
    local_18 = 0x1b003636;
    cop_write(0x1b003636);
    i960_ld8(local_57,g7 + 4);
    local_18 = (uint)local_57[0];
    cop_write(local_18);
    local_18 = local_48[0] * 0xc;
    cop_write(local_18);
    i960_ldt((void *)(iVar1 + 0x40),g9 + 8);
    local_18 = 0x14802929;
    cop_write(0x14802929);
    cop_write(g0);
    cop_write(g1);
    cop_write(g2);
    uVar2 = cop_read();
    g0 = uVar2;
    uVar2 = cop_read();
    g1 = uVar2;
    uVar2 = cop_read();
    g2 = uVar2;
    local_18 = 0x22004444;
    cop_write(0x22004444);
    local_18 = 1;
    cop_write(1);
    local_18 = 0x14802929;
    cop_write(0x14802929);
    cop_write(g0);
    cop_write(g1);
    cop_write(g2);
    uVar2 = cop_read();
    g0 = uVar2;
    uVar2 = cop_read();
    g1 = uVar2;
    uVar2 = cop_read();
    g2 = uVar2;
    local_18 = 0x1000202;
    cop_write(0x1000202);
    i960_stt(g13 + 0xfc,(void *)(iVar1 + 0x40));
  }
LAB_8004cfdc:
  i960_stt(g8,(void *)(iVar1 + 0x40));
  i960_stt(g13 + 0x108,(void *)(iVar1 + 0x40));
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

