
void Fn_zanzou_kill_timer_buffer(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r13;
  int iVar8;
  
  iVar2 = cop_in_word();
  iVar3 = 0x21f0;
  if (iVar2 == 0) {
    iVar3 = 0x2190;
  }
  iVar2 = iVar3 << 2;
  iVar8 = 2;
  do {
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar2) = 0;
    iVar7 = iVar3 + 3;
    iVar6 = iVar3 + 4;
    iVar5 = iVar3 + 5;
    iVar4 = iVar3 + 6;
    iVar1 = iVar3 + 7;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar3 + 1) * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar3 + 2) * 4) = 0;
    iVar3 = iVar3 + 8;
    iVar2 = iVar2 + 0x20;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar7 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar6 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar4 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1 * 4) = 0;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return;
}

