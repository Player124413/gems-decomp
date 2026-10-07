
/* WARNING: Removing unreachable block (ram,0x80022838) */

void Fn_zanzou_init(void)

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
  
  iVar7 = 0x2180;
  iVar2 = 0x8600;
  iVar8 = 0x230;
  do {
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar2) = 0;
    iVar6 = iVar7 + 3;
    iVar5 = iVar7 + 4;
    iVar4 = iVar7 + 5;
    iVar3 = iVar7 + 6;
    iVar1 = iVar7 + 7;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar7 + 1) * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar7 + 2) * 4) = 0;
    iVar7 = iVar7 + 8;
    iVar2 = iVar2 + 0x20;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar6 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar4 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar3 * 4) = 0;
    *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar1 * 4) = 0;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return;
}

