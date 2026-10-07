
/* WARNING: Removing unreachable block (ram,0x80023e74) */
/* WARNING: Removing unreachable block (ram,0x80023e6c) */

void FUN_80023ccc(void)

{
  double dVar1;
  double dVar2;
  float fVar3;
  byte bVar4;
  int unaff_r2;
  int unaff_r13;
  int iVar5;
  uint unaff_GQR0;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_58;
  float local_54;
  float local_50 [2];
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  bVar4 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar4 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar4 & 0x3f);
  }
  iVar5 = *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4;
  dVar6 = (double)FUN_8001ddcc((double)*(float *)(iVar5 + 0x20),(double)*(float *)(iVar5 + 0x18));
  dVar7 = (double)FUN_8001dcd8((double)*(float *)(iVar5 + 0x1c));
  dVar8 = (double)FUN_8001ddcc((double)*(float *)(iVar5 + 0x10),(double)*(float *)(iVar5 + 4));
  if ((double)*(float *)(unaff_r2 + -0x7a60) <= dVar6) {
    dVar1 = dVar6 - (double)*(float *)(unaff_r2 + -0x7a54);
  }
  else {
    dVar1 = (double)*(float *)(unaff_r2 + -0x7a54) + dVar6;
  }
  if ((double)*(float *)(unaff_r2 + -0x7a60) <= dVar7) {
    fVar3 = *(float *)(unaff_r2 + -0x7a54);
  }
  else {
    fVar3 = *(float *)(unaff_r2 + -0x7a50);
  }
  local_54 = (float)((double)fVar3 - dVar7);
  if ((double)*(float *)(unaff_r2 + -0x7a60) <= dVar8) {
    dVar2 = dVar8 - (double)*(float *)(unaff_r2 + -0x7a54);
  }
  else {
    dVar2 = (double)*(float *)(unaff_r2 + -0x7a54) + dVar8;
  }
  local_58 = (float)dVar2;
  if ((float)ABS(dVar6) + (float)ABS(dVar7) + (float)ABS(dVar8) <
      *(float *)(unaff_r2 + -0x7a4c) + ABS(local_54) + ABS(local_58)) {
    local_54 = (float)dVar7;
    local_58 = (float)dVar8;
    dVar1 = dVar6;
  }
  local_50[0] = (float)dVar1;
  FUN_8001e038(local_50);
  FUN_8001e038(&local_54);
  FUN_8001e038(&local_58);
  iVar5 = (int)((*(float *)(unaff_r2 + -0x7a48) * local_50[0]) / *(float *)(unaff_r2 + -0x7a44));
  local_48 = (longlong)iVar5;
  cop_out_u16(iVar5);
  iVar5 = (int)((*(float *)(unaff_r2 + -0x7a48) * local_54) / *(float *)(unaff_r2 + -0x7a44));
  local_40 = (longlong)iVar5;
  cop_out_u16(iVar5);
  iVar5 = (int)((*(float *)(unaff_r2 + -0x7a48) * local_58) / *(float *)(unaff_r2 + -0x7a44));
  local_38 = (longlong)iVar5;
  cop_out_u16(iVar5);
  bVar4 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar4 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar4 & 0x3f));
  }
  return;
}

