
void FUN_8001e808(uint param_1,int param_2)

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
    fVar1 = pfVar6[6];
    fVar2 = pfVar6[7];
    fVar3 = pfVar6[8];
    pfVar6[6] = fVar1 * fVar4 - *pfVar6 * fVar5;
    *pfVar6 = fVar1 * fVar5 + *pfVar6 * fVar4;
    pfVar6[7] = fVar2 * fVar4 - pfVar6[1] * fVar5;
    pfVar6[1] = fVar2 * fVar5 + pfVar6[1] * fVar4;
    pfVar6[8] = fVar3 * fVar4 - pfVar6[2] * fVar5;
    pfVar6[2] = fVar3 * fVar5 + pfVar6[2] * fVar4;
  }
  return;
}

