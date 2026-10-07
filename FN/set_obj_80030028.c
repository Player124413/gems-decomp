/* GameCube native 80030028 = i960 set_obj (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_set_obj(void)

{
  int unaff_r2;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r13;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  iVar1 = i960_cpu();
  uVar2 = g0;
  if (uVar2 != 0) {
    if ((uVar2 & 0x8000) == 0) {
      local_18 = uVar2 << 0x10 | *(uint *)(unaff_r13 + -0x7b18);
      local_24 = 0;
      local_20 = 0;
      local_1c = 0xffff0000;
    }
    else {
      uVar2 = uVar2 & 0x7fff;
      if (uVar2 < 5) {
        iVar3 = FUN_80037840();
        uVar4 = *(uint *)(iVar3 + uVar2 * 0x10);
        local_24 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        iVar3 = iVar3 + uVar2 * 0x10;
        uVar4 = *(uint *)(iVar3 + 4);
        local_20 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        uVar4 = *(uint *)(iVar3 + 8);
        local_1c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        local_18 = uVar2 << 0x10 | 0x10 | *(uint *)(unaff_r13 + -0x7b18);
      }
      else {
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
      }
    }
    FUN_8005ec30(unaff_r2 + -0x79e4,1);
    FUN_80056a28(0x802008,&local_2c);
    local_28 = local_2c + 0x48;
    FUN_80056868(0x801008,&local_28);
    FUN_8005ec30(&local_2c,1);
    FUN_8005ec30(iVar1 + 0x44,1);
    FUN_8005ec30(&local_24,4);
    local_2c = ram_rd32(0x5010d0);
    FUN_8005ec30(&local_2c,1);
    local_2c = ram_rd32(0x50101c);
    FUN_8005ec30(&local_2c,1);
    FUN_8005ee84(&local_2c,1);
    ram_wr32(0x5010d0,local_2c);
    FUN_8005ee84(&local_2c,1);
    ram_wr32(0x50101c,local_2c);
  }
  return 8;
}

