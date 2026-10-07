
void FUN_8002476c(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r2;
  int iVar6;
  int unaff_r13;
  int iVar7;
  int iVar8;
  double dVar9;
  
  iVar8 = *(int *)(unaff_r13 + -0x7bb0);
  iVar7 = *(int *)(iVar8 + 0xcfc);
  iVar3 = (iVar7 + 2) * 4;
  fVar1 = *(float *)(iVar8 + iVar7 * 4);
  fVar2 = *(float *)(iVar8 + iVar3);
  dVar9 = (double)FUN_8001e174((double)(fVar1 * fVar1 + fVar2 * fVar2));
  iVar6 = *(int *)(unaff_r13 + -0x7bb0);
  iVar4 = (iVar7 + 3) * 4;
  iVar5 = (iVar7 + 5) * 4;
  fVar1 = *(float *)(unaff_r2 + -0x7a38);
  *(float *)(iVar6 + iVar4) = (float)((double)*(float *)(iVar8 + iVar7 * 4) * dVar9);
  *(float *)(iVar6 + iVar5) = (float)((double)*(float *)(iVar8 + iVar3) * dVar9);
  *(float *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar7 + 6) * 4) =
       fVar1 * *(float *)(*(int *)(unaff_r13 + -0x7bb0) + iVar5);
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + (iVar7 + 8) * 4) =
       *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + iVar4);
  return;
}

