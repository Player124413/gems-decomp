/* GameCube native 80050cd0 = i960 cage_display (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_cage_display(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint local_1c;
  uint local_18;
  
  iVar2 = i960_cpu();
  uVar3 = ram_rd8(0x500288);
  ram_rd8(0x500064);
  i960_ld32(&local_1c,g13);
  if ((local_1c & 0x8000) == 0) {
    local_1c = 0x800101;
    cop_write(0x800101);
    fVar4 = (float)ram_rd32(0x50a00c);
    fVar5 = (float)ram_rd32(0x50027c);
    local_1c = 0x3800707;
    cop_write(0x3800707);
    cop_write((uint)(fVar4 / 6.0));
    cop_write((uint)(fVar5 / 3.1));
    cop_write((uint)(fVar4 / 6.0));
    g1 = 0;
    do {
      if ((uVar3 & 0xff & 1 << g1) != 0) {
        uVar6 = ram_rd16(g1 * 2 + 0x50a1e8);
        g4 = uVar6 & 0xffff;
        uVar1 = g1;
        gc_cage_clip_m(0);
        g1 = uVar1;
      }
      local_1c = 0x4800909;
      cop_write(0x4800909);
      cop_write(0x4000);
      if (g1 < 4) {
        if (g1 == 3) {
          local_18 = 2;
        }
        else {
          local_18 = 1;
        }
      }
      else {
        local_18 = 4;
      }
      g1 = g1 + 1;
    } while ((local_18 & 1) != 0);
    local_1c = 0x1000202;
    cop_write(0x1000202);
  }
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

