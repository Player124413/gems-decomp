
void FUN_8001e8b4(uint param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int unaff_r13;
  
  iVar6 = *(int *)(unaff_r13 + -0x7bb0) + param_2 * 4;
  if ((param_1 & 0xffff) != 0) {
    fVar5 = *(float *)(&DAT_800f9f20 + (param_1 & 0xffff) * 4);
    fVar4 = *(float *)(&DAT_800f9f20 + ((param_1 + 0x4000) * 4 & 0x3fffc));
    fVar1 = *(float *)(iVar6 + 0xc);
    fVar2 = *(float *)(iVar6 + 0x10);
    fVar3 = *(float *)(iVar6 + 0x14);
    *(float *)(iVar6 + 0xc) = fVar1 * fVar4 - *(float *)(iVar6 + 0x18) * fVar5;
    *(float *)(iVar6 + 0x18) = fVar1 * fVar5 + *(float *)(iVar6 + 0x18) * fVar4;
    *(float *)(iVar6 + 0x10) = fVar2 * fVar4 - *(float *)(iVar6 + 0x1c) * fVar5;
    *(float *)(iVar6 + 0x1c) = fVar2 * fVar5 + *(float *)(iVar6 + 0x1c) * fVar4;
    *(float *)(iVar6 + 0x14) = fVar3 * fVar4 - *(float *)(iVar6 + 0x20) * fVar5;
    *(float *)(iVar6 + 0x20) = fVar3 * fVar5 + *(float *)(iVar6 + 0x20) * fVar4;
  }
  return;
}

