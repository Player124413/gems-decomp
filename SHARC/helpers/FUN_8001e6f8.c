
void FUN_8001e6f8(uint param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int unaff_r13;
  
  pfVar6 = (float *)(*(int *)(unaff_r13 + -0x7bb0) + param_2 * 4);
  if ((param_1 & 0xffff) != 0) {
    fVar5 = *(float *)(&DAT_800f9f20 + (param_1 & 0xffff) * 4);
    fVar4 = *(float *)(&DAT_800f9f20 + ((param_1 + 0x4000) * 4 & 0x3fffc));
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    *pfVar6 = fVar1 * fVar4 - pfVar6[3] * fVar5;
    pfVar6[3] = fVar1 * fVar5 + pfVar6[3] * fVar4;
    pfVar6[1] = fVar2 * fVar4 - pfVar6[4] * fVar5;
    pfVar6[4] = fVar2 * fVar5 + pfVar6[4] * fVar4;
    pfVar6[2] = fVar3 * fVar4 - pfVar6[5] * fVar5;
    pfVar6[5] = fVar3 * fVar5 + pfVar6[5] * fVar4;
  }
  return;
}

