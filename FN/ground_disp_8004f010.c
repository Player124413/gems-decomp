/* GameCube native 8004f010 = i960 ground_disp (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x8004f328) */

undefined4 gc_ground_disp(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_4c;
  uint local_48;
  uint local_28;
  uint local_1c;
  uint local_18;
  
  iVar1 = i960_cpu();
  local_1c = 0x800101;
  cop_write(0x800101);
  local_28 = ram_rd8(0x500064);
  local_48 = (local_28 & 0xff) * 0x100;
  local_28 = local_28 & 0xff;
  i960_ld32(&local_4c,local_48 + 0x8f3d0);
  local_1c = 0x5000a0a;
  cop_write(0x5000a0a);
  iVar2 = ram_rd16s(0x50a024);
  local_1c = -(int)(short)iVar2;
  cop_write(local_1c);
  local_1c = 0x4000808;
  cop_write(0x4000808);
  iVar2 = ram_rd16s(0x50a020);
  local_1c = -(int)(short)iVar2;
  cop_write(local_1c);
  local_1c = 0x4800909;
  cop_write(0x4800909);
  iVar2 = ram_rd16s(0x50a022);
  local_1c = -(int)(short)iVar2;
  cop_write(local_1c);
  local_1c = 0x3000606;
  cop_write(0x3000606);
  local_1c = ram_rd32(0x50a014);
  local_1c = local_1c ^ 0x80000000;
  cop_write(local_1c);
  local_1c = ram_rd32(0x50a018);
  local_1c = local_1c ^ 0x80000000;
  cop_write(local_1c);
  local_1c = ram_rd32(0x50a01c);
  local_1c = local_1c ^ 0x80000000;
  cop_write(local_1c);
  if ((local_4c & 0x2000) == 0) {
    if (local_28 < 10) {
      if (local_28 == 9) {
        local_18 = 2;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = 4;
    }
    if (((local_18 & 5) != 0) || (local_48 = ram_rd32(0x500498), (local_48 & 0x40) == 0)) {
      g1 = 0x90654;
      gc_clip_point_check_yoko(0);
      g2 = 0x904d0;
      local_28 = ram_rd8(0x500064);
      local_48 = (local_28 & 0xff) * 0x100;
      local_28 = local_28 & 0xff;
      g3 = local_48 + 0x8f434;
      local_1c = 0x800101;
      cop_write(0x800101);
      if (local_28 < 10) {
        if (local_28 == 9) {
          local_18 = 2;
        }
        else {
          local_18 = 1;
        }
      }
      else {
        local_18 = 4;
      }
      if ((local_18 & 5) == 0) {
        gc_stage_pos_up_cnt(0);
      }
      local_1c = 0x3800707;
      cop_write(0x3800707);
      local_1c = 0x3fcccccd;
      cop_write(0x3fcccccd);
      local_1c = 0x3fcccccd;
      cop_write(0x3fcccccd);
      local_1c = 0x3fcccccd;
      cop_write(0x3fcccccd);
      gc_area_clip(0);
      local_1c = 0x1000202;
      cop_write(0x1000202);
    }
  }
  local_4c = ram_rd8(0x500064);
  local_4c = local_4c & 0xff;
  if (local_4c < 0xf) {
    if (local_4c == 0xe) {
      local_18 = 2;
    }
    else {
      local_18 = 1;
    }
  }
  else {
    local_18 = 4;
  }
  if ((local_18 & 2) == 0) {
    if (local_4c == 0) {
      local_18 = 2;
    }
    else {
      local_18 = 4;
    }
    if ((local_18 & 2) == 0) {
      if (local_4c < 0xe) {
        if (local_4c == 0xd) {
          local_18 = 2;
        }
        else {
          local_18 = 1;
        }
      }
      else {
        local_18 = 4;
      }
      if ((local_18 & 5) != 0) goto LAB_8004f408;
    }
  }
  local_4c = ram_rd32(0x501a44);
  local_1c = 0x800101;
  cop_write(0x800101);
  local_1c = 0x3800707;
  cop_write(0x3800707);
  local_1c = 0x3fcccccd;
  cop_write(0x3fcccccd);
  local_1c = 0x3fcccccd;
  cop_write(0x3fcccccd);
  local_1c = 0x3fcccccd;
  cop_write(0x3fcccccd);
  g2 = local_4c;
  g1 = 0;
  g0 = 0x22b;
  gc_set_obj_thd(0);
  local_1c = 0x1000202;
  cop_write(0x1000202);
LAB_8004f408:
  local_1c = 0x1000202;
  cop_write(0x1000202);
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

