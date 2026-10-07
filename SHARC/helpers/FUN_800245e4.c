
void FUN_800245e4(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r2;
  int iVar7;
  int unaff_r13;
  int iVar8;
  int iVar9;
  double dVar10;
  
  iVar9 = *(int *)(unaff_r13 + -0x7bb0);
  iVar8 = *(int *)(iVar9 + 0xcfc);
  iVar3 = (iVar8 + 6) * 4;
  iVar4 = (iVar8 + 8) * 4;
  fVar1 = *(float *)(iVar9 + iVar3);
  fVar2 = *(float *)(iVar9 + iVar4);
  dVar10 = (double)FUN_8001e174((double)(fVar1 * fVar1 + fVar2 * fVar2));
  iVar7 = *(int *)(unaff_r13 + -0x7bb0);
  iVar5 = (iVar8 + 3) * 4;
  iVar6 = (iVar8 + 5) * 4;
  fVar1 = *(float *)(unaff_r2 + -0x7a38);
  *(float *)(iVar7 + iVar5) = (float)((double)*(float *)(iVar9 + iVar3) * dVar10);
  *(float *)(iVar7 + iVar6) = (float)((double)*(float *)(iVar9 + iVar4) * dVar10);
  *(float *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar8 + 2) * 4) =
       fVar1 * *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5);
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar8 * 4) =
       *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar6);
  return;
}

