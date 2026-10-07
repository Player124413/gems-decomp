/* GameCube native 80053358 = i960 fill_pattern_s (Sonic Gems Collection stf.elf, Ghidra) */

void gc_fill_pattern_s(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = i960_cpu();
  gc_cps_1(param_1,(int)(short)g2);
  return;
}

