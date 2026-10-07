/* GameCube native 80049e74 = i960 tobi_disp (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80049f40) */

undefined4 gc_tobi_disp(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_58 [16];
  int local_48 [8];
  uint local_28;
  uint local_24;
  undefined4 local_20;
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  gc_zanzou_disp(0);
  g3 = 0;
  uVar2 = ram_rd32(0x5008a4);
  g6 = uVar2;
  g6 = g6 + 0x200;
  local_28 = 0x1e;
  do {
    i960_ld32(&local_18,g6);
    if (((local_18 & 0x80000000) != 0) &&
       (i960_ld32(&local_18,g6), (local_18 & 0x200) == 0)) {
      i960_ld32(local_48,g6 + 8);
      if (local_48[0] == 0) {
        local_14 = 2;
      }
      else {
        local_14 = 4;
      }
      if ((local_14 & 5) == 0) {
        local_18 = 0;
        i960_st32(g6,(uint)&local_18);
      }
      else {
        local_18 = 0x9801313;
        cop_write(0x9801313);
        cop_write(local_18);
        cop_write(local_18);
        local_18 = cop_read();
        i960_ld8(local_58,g6 + 0x26);
        local_24 = (uint)local_58[0];
        (*(code *)(&PTR_FUN_80150258)[local_24])(0);
      }
    }
    local_20 = 0x100;
    g6 = g6 + 0x100;
    if (local_28 < 2) {
      if (local_28 == 1) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    local_28 = local_28 - 1;
  } while ((local_14 & 4) != 0);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

