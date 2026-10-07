/* GameCube native 8004e33c = i960 osage_copro (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004e408) */

undefined4 gc_osage_copro(int param_1)

{
  int iVar1;
  uint local_4c;
  int local_48;
  int local_44;
  undefined4 local_1c;
  uint local_18;
  
  iVar1 = i960_cpu();
  i960_ld32(&local_4c,g13 + 0x4c);
  local_1c = 0x25004a4a;
  cop_write(0x25004a4a);
  cop_write(local_4c);
  i960_ld32((void *)(iVar1 + 100),g13 + 0x44);
  i960_ld32((void *)(iVar1 + 0x60),g13 + 0x48);
  while( true ) {
    local_4c = cop_read();
    i960_ld32(&local_4c,g9);
    g9 = g9 + 4;
    g8 = g8 + 4;
    if (local_4c == 0) {
      local_18 = 2;
    }
    else {
      local_18 = 4;
    }
    if ((local_18 & 2) != 0) break;
    if (local_4c == 5) {
      gc_os_set_osage_after(0);
    }
    i960_ldl(&local_48,local_4c * 8 + 0x67520);
    g9 = local_48 + g9;
    g8 = local_44 + g8;
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

