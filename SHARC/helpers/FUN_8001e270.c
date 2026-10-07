
void FUN_8001e270(int param_1)

{
  float fVar1;
  int unaff_r2;
  float *pfVar2;
  int iVar3;
  int unaff_r13;
  
  iVar3 = *(int *)(unaff_r13 + -0x7bb0);
  fVar1 = *(float *)(unaff_r2 + -0x7bac);
  pfVar2 = (float *)(iVar3 + param_1 * 4);
  *(float *)(iVar3 + 0xc0c) = pfVar2[4] * pfVar2[8] - pfVar2[5] * pfVar2[7];
  *(float *)(iVar3 + 0xc18) = pfVar2[5] * pfVar2[6] - pfVar2[3] * pfVar2[8];
  *(float *)(iVar3 + 0xc24) = pfVar2[3] * pfVar2[7] - pfVar2[4] * pfVar2[6];
  *(float *)(iVar3 + 0xc10) = pfVar2[7] * pfVar2[2] - pfVar2[8] * pfVar2[1];
  *(float *)(iVar3 + 0xc1c) = pfVar2[8] * *pfVar2 - pfVar2[6] * pfVar2[2];
  *(float *)(iVar3 + 0xc28) = pfVar2[6] * pfVar2[1] - pfVar2[7] * *pfVar2;
  *(float *)(iVar3 + 0xc14) = pfVar2[1] * pfVar2[5] - pfVar2[2] * pfVar2[4];
  *(float *)(iVar3 + 0xc20) = pfVar2[2] * pfVar2[3] - *pfVar2 * pfVar2[5];
  *(float *)(iVar3 + 0xc2c) = *pfVar2 * pfVar2[4] - pfVar2[1] * pfVar2[3];
  *(float *)(iVar3 + 0xc30) =
       -(pfVar2[0xb] * *(float *)(iVar3 + 0xc24) +
        pfVar2[9] * *(float *)(iVar3 + 0xc0c) + pfVar2[10] * *(float *)(iVar3 + 0xc18));
  *(float *)(iVar3 + 0xc34) =
       -(pfVar2[0xb] * *(float *)(iVar3 + 0xc28) +
        pfVar2[9] * *(float *)(iVar3 + 0xc10) + pfVar2[10] * *(float *)(iVar3 + 0xc1c));
  *(float *)(iVar3 + 0xc38) =
       -(pfVar2[0xb] * *(float *)(iVar3 + 0xc2c) +
        pfVar2[9] * *(float *)(iVar3 + 0xc14) + pfVar2[10] * *(float *)(iVar3 + 0xc20));
  fVar1 = fVar1 / (pfVar2[2] * *(float *)(iVar3 + 0xc24) +
                  *pfVar2 * *(float *)(iVar3 + 0xc0c) + pfVar2[1] * *(float *)(iVar3 + 0xc18));
  *(float *)(iVar3 + 0xc0c) = *(float *)(iVar3 + 0xc0c) * fVar1;
  *(float *)(iVar3 + 0xc10) = *(float *)(iVar3 + 0xc10) * fVar1;
  *(float *)(iVar3 + 0xc14) = *(float *)(iVar3 + 0xc14) * fVar1;
  *(float *)(iVar3 + 0xc18) = *(float *)(iVar3 + 0xc18) * fVar1;
  *(float *)(iVar3 + 0xc1c) = *(float *)(iVar3 + 0xc1c) * fVar1;
  *(float *)(iVar3 + 0xc20) = *(float *)(iVar3 + 0xc20) * fVar1;
  *(float *)(iVar3 + 0xc24) = *(float *)(iVar3 + 0xc24) * fVar1;
  *(float *)(iVar3 + 0xc28) = *(float *)(iVar3 + 0xc28) * fVar1;
  *(float *)(iVar3 + 0xc2c) = *(float *)(iVar3 + 0xc2c) * fVar1;
  *(float *)(iVar3 + 0xc30) = *(float *)(iVar3 + 0xc30) * fVar1;
  *(float *)(iVar3 + 0xc34) = *(float *)(iVar3 + 0xc34) * fVar1;
  *(float *)(iVar3 + 0xc38) = *(float *)(iVar3 + 0xc38) * fVar1;
  return;
}

