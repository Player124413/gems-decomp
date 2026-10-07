/* GameCube native 80043cc4 = i960 unit_to_ball (Sonic Gems Collection stf.elf, Ghidra) */

/* WARNING: Removing unreachable block (ram,0x80043d0c) */
/* WARNING: Removing unreachable block (ram,0x80043e1c) */
/* WARNING: Removing unreachable block (ram,0x80043e58) */

undefined4 gc_unit_to_ball(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte local_58 [20];
  int local_44;
  uint local_3c;
  int local_34;
  uint local_2c;
  int local_28;
  uint local_14;
  
  iVar2 = i960_cpu();
  if (g0 == 0) {
    local_14 = 2;
  }
  else {
    local_14 = 4;
  }
  if ((local_14 & 2) != 0) {
LAB_80043eb0:
    if (param_1 != 0) {
      i960_ret();
    }
    return 0;
  }
  local_2c = g0;
  g0 = 0;
LAB_80043d30:
  iVar3 = 0x1f;
  local_28 = -1;
  iVar4 = 0x20;
  do {
    iVar1 = iVar3;
    if ((local_2c & 1 << iVar3) != 0) break;
    iVar3 = iVar3 + -1;
    iVar4 = iVar4 + -1;
    iVar1 = local_28;
  } while (iVar4 != 0);
  local_28 = iVar1;
  if (local_28 < 1) {
    if (local_28 == 0) {
      local_14 = 2;
    }
    else {
      local_14 = 1;
    }
  }
  else {
    local_14 = 4;
  }
  if ((local_14 & 3) == 0) {
    local_44 = 0;
    local_34 = g1 + local_28 * 8;
    do {
      i960_ld8(local_58,local_34 + local_44);
      local_3c = (uint)(local_58[0] >> 2);
      if (local_44 == 0) {
        local_14 = 2;
      }
      else {
        local_14 = 4;
      }
      if ((local_14 & 2) == 0) {
        if (local_3c == 0) {
          local_14 = 2;
        }
        else {
          local_14 = 4;
        }
        if ((local_14 & 2) != 0) goto LAB_80043e94;
      }
      local_44 = local_44 + 1;
      g0 = g0 | 1 << local_3c;
    } while( true );
  }
  goto LAB_80043eb0;
LAB_80043e94:
  local_2c = local_2c & ~(1 << local_28);
  goto LAB_80043d30;
}

