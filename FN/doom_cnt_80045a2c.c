/* GameCube native 80045a2c = i960 doom_cnt (Sonic Gems Collection stf.elf, Ghidra) */

undefined4 gc_doom_cnt(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort local_58 [8];
  int local_48;
  float local_44;
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint local_30;
  float local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = i960_cpu();
  uVar2 = ram_rd8(0x500064);
  local_44 = (float)(uVar2 & 0xff);
  if ((uint)local_44 < 0xb) {
    if (local_44 == 1.4013e-44) {
      local_14 = 2;
    }
    else {
      local_14 = 1;
    }
  }
  else {
    local_14 = 4;
  }
  if ((local_14 & 2) == 0) {
    if ((uint)local_44 < 4) {
      if (local_44 == 4.2039e-45) {
        local_14 = 2;
      }
      else {
        local_14 = 1;
      }
    }
    else {
      local_14 = 4;
    }
    if ((local_14 & 2) == 0) {
      if ((uint)local_44 < 10) {
        if (local_44 == 1.26117e-44) {
          local_14 = 2;
        }
        else {
          local_14 = 1;
        }
      }
      else {
        local_14 = 4;
      }
      if ((local_14 & 5) == 0) {
        local_44 = (float)ram_rd32(0x500498);
        if (((uint)local_44 & 0x10) != 0) goto LAB_80046080;
      }
      local_18 = 0x800101;
      cop_write(0x800101);
      local_18 = 0x2c005858;
      cop_write(0x2c005858);
      local_24 = cop_read();
      local_20 = cop_read();
      local_1c = cop_read();
      g1 = 0x3f5db3d7;
      local_18 = 0x7800f0f;
      cop_write(0x7800f0f);
      local_34 = (float)cop_read();
      local_30 = cop_read();
      local_2c = (float)cop_read();
      local_18 = 0x21804343;
      cop_write(0x21804343);
      local_18 = 7;
      cop_write(7);
      local_18 = 0x1800303;
      cop_write(0x1800303);
      local_18 = 0x5000a0a;
      cop_write(0x5000a0a);
      iVar3 = ram_rd16s(0x50a024);
      local_18 = -(int)(short)iVar3;
      cop_write(local_18);
      local_18 = 0x4000808;
      cop_write(0x4000808);
      iVar3 = ram_rd16s(0x50a020);
      local_18 = -(int)(short)iVar3;
      cop_write(local_18);
      local_18 = 0x4800909;
      cop_write(0x4800909);
      iVar3 = ram_rd16s(0x50a022);
      local_18 = -(int)(short)iVar3;
      cop_write(local_18);
      if ((uint)local_44 < 5) {
        if (local_44 == 5.60519e-45) {
          local_14 = 2;
        }
        else {
          local_14 = 1;
        }
      }
      else {
        local_14 = 4;
      }
      if ((local_14 & 2) == 0) {
        local_18 = 0x3000606;
        cop_write(0x3000606);
        local_18 = ram_rd32(0x50a014);
        local_18 = local_18 ^ 0x80000000;
        cop_write(local_18);
        local_18 = ram_rd32(0x50a018);
        local_18 = local_18 ^ 0x80000000;
        cop_write(local_18);
        local_18 = ram_rd32(0x50a01c);
        local_18 = local_18 ^ 0x80000000;
        cop_write(local_18);
      }
      uVar2 = ram_rd16(0x500464);
      local_44 = (float)(uVar2 & 0xffff);
      local_18 = 0x4800909;
      cop_write(0x4800909);
      cop_write((uint)local_44);
      uVar2 = ram_rd8(0x500064);
      local_48 = (uVar2 & 0xf) * 0x14;
      local_28 = ram_rd8(0x500064);
      local_48 = (local_28 & 0xff) * 0x100;
      local_28 = local_28 & 0xff;
      i960_ld32(&local_18,local_48 + 0x8f3d0);
      local_40 = 2;
      local_48 = local_48 + 0x8f490;
      if ((local_18 & 0x8000000) != 0) {
        local_44 = (float)((int)local_44 + 2);
      }
      ram_wr16(0x500464,(uint)local_44 & 0xffff);
      local_20 = 0x1000;
      local_40 = 0xc21c126f;
      local_30 = 0x43442831;
      local_28 = 0;
      do {
        local_18 = 0x4800909;
        cop_write(0x4800909);
        cop_write(local_20);
        i960_ld32(&local_18,g13);
        if ((local_18 & 0x8000000) == 0) {
          local_18 = 0x14802929;
          cop_write(0x14802929);
          cop_write(local_40);
          cop_write(local_40);
          cop_write(local_30);
          local_44 = (float)cop_read();
          local_18 = cop_read();
          local_3c = (float)cop_read();
          local_44 = local_34 - local_44;
          local_18 = 0x16802d2d;
          local_3c = local_3c - local_2c;
          cop_write(0x16802d2d);
          cop_write((uint)local_44);
          cop_write((uint)local_3c);
          local_38 = (float)cop_read();
          local_18 = 0x2c805959;
          cop_write(0x2c805959);
          cop_write(local_24);
          cop_write((uint)local_44);
          cop_write(local_1c);
          cop_write((uint)local_3c);
          local_44 = (float)cop_read();
          local_44 = local_44 / local_38;
          if (local_44 <= g1) {
            if (g1 == local_44) {
              local_14 = 2;
            }
            else {
              local_14 = 1;
            }
          }
          else {
            local_14 = 4;
          }
          if ((local_14 & 4) == 0) goto LAB_80045f2c;
        }
        else {
LAB_80045f2c:
          local_18 = 0x800101;
          cop_write(0x800101);
          local_18 = 0x23004646;
          cop_write(0x23004646);
          local_18 = 7;
          cop_write(7);
          local_18 = ram_rd8(0x500064);
          local_18 = local_18 & 0xff;
          if (local_18 < 3) {
            if (local_18 == 2) {
              local_14 = 2;
            }
            else {
              local_14 = 1;
            }
          }
          else {
            local_14 = 4;
          }
          if ((local_14 & 2) == 0) {
            local_18 = 0x3800707;
            local_44 = 1.6;
            cop_write(0x3800707);
            cop_write((uint)local_44);
            cop_write((uint)local_44);
            cop_write((uint)local_44);
          }
          local_44 = (float)(local_28 & 3);
          i960_ld16(local_58,local_48 + (local_28 & 3) * 2);
          local_44 = (float)(uint)local_58[0];
          g1 = 0;
          g0 = local_44;
          gc_set_obj();
          local_18 = 0x1000202;
          cop_write(0x1000202);
        }
        if (local_28 < 0x10) {
          if (local_28 == 0xf) {
            local_14 = 2;
          }
          else {
            local_14 = 1;
          }
        }
        else {
          local_14 = 4;
        }
        local_28 = local_28 + 1;
      } while ((local_14 & 1) != 0);
      local_18 = 0x1000202;
      cop_write(0x1000202);
    }
  }
LAB_80046080:
  if (param_1 != 0) {
    i960_ret();
  }
  return 0;
}

