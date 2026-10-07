/* GameCube native 8004f6fc = i960 stage_pos_up_cnt (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_stage_pos_up_cnt(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_18;
  
  i960_cpu();
  uVar2 = ram_rd8(0x500031);
  uVar2 = uVar2 & 0xff;
  if (uVar2 < 0x1b) {
    if (uVar2 == 0x1a) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    if (uVar2 < 0x1c) {
      if (uVar2 == 0x1b) {
        local_18 = 0;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = 4;
    }
    if (local_18 != 0) goto LAB_8004f998;
  }
  uVar2 = ram_rd32(0x500498);
  if ((uVar2 & 0x40) == 0) {
    if (((uVar2 & 1) != 0) && ((uVar2 & 8) != 0)) {
      uVar2 = ram_rd16(0x50049e);
      uVar2 = uVar2 & 0xffff;
      if (uVar2 < 0x47) {
        if (uVar2 == 0x46) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        ram_wr16(0x50049e,0);
        uVar2 = ram_rd32(0x500498);
        ram_wr32(0x500498,uVar2 | 0x40);
        uVar2 = ram_rd32(0x500498);
        ram_wr32(0x500498,uVar2 | 0x20);
      }
      else {
        if (uVar2 < 0x33) {
          if (uVar2 == 0x32) {
            local_18 = 0;
          }
          else {
            local_18 = 1;
          }
        }
        else {
          local_18 = 4;
        }
        if (local_18 == 0) {
          uVar3 = ram_rd32(0x500498);
          ram_wr32(0x500498,uVar3 | 0x10);
        }
        cop_write(0xb801717);
        cop_write(uVar2);
        fVar4 = (float)cop_read();
        cop_write(0x3000606);
        cop_write(0);
        cop_write((uint)(fVar4 * 0.5));
        cop_write(0);
        uVar3 = ram_rd32(0x508000);
        if ((uVar3 & 0x20) == 0) {
          ram_wr16(0x50049e,uVar2 + 1 & 0xffff);
        }
      }
    }
  }
LAB_8004f998:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

