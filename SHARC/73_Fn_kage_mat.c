
/* WARNING: Removing unreachable block (ram,0x80020bb0) */
/* WARNING: Removing unreachable block (ram,0x80020ba8) */

void Fn_kage_mat(void)

{
  byte bVar1;
  short sVar2;
  int unaff_r2;
  short sVar3;
  ushort uVar4;
  int unaff_r13;
  int iVar5;
  uint unaff_GQR0;
  double dVar6;
  double dVar7;
  double dVar8;
  ushort local_48;
  float local_44;
  float local_40 [4];
  
  bVar1 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  sVar3 = cop_in_word();
  uVar4 = cop_in_word();
  FUN_8001ead8(local_40,&local_44,sVar3);
  iVar5 = *(int *)(unaff_r13 + -0x7bb0);
  dVar8 = (double)(*(float *)(unaff_r2 + -0x7b44) / local_40[0]);
  dVar6 = (double)*(float *)(iVar5 + 0x2000);
  dVar7 = (double)(float)(-dVar6 * (double)(float)(dVar8 * (double)local_44));
  local_48 = uVar4 & 0x7fff;
  if ((uVar4 & 0x8000) == 0) {
    local_48 = uVar4 | 0x8000;
  }
  sVar2 = -local_48;
  FUN_80025350(dVar6);
  FUN_8001e808(local_48,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e960((double)*(float *)(unaff_r2 + -0x7b44),(double)*(float *)(unaff_r2 + -0x7b44),dVar8,
               *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e808(sVar2,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_80024558(1);
  FUN_800252e8();
  FUN_80025350();
  FUN_8001e808(local_48,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e9dc((double)*(float *)(unaff_r2 + -0x7b48),(double)*(float *)(iVar5 + 0x2000),dVar7);
  FUN_8001e960((double)*(float *)(unaff_r2 + -0x7b44),(double)*(float *)(unaff_r2 + -0x7b44),dVar8,
               *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e808(sVar2,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_80024558(2);
  FUN_800252e8();
  FUN_80025350();
  FUN_80025214();
  FUN_8001e808(local_48,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e960((double)*(float *)(unaff_r2 + -0x7b44),(double)*(float *)(unaff_r2 + -0x7b48),
               (double)*(float *)(unaff_r2 + -0x7b44),
               *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e8b4(sVar3 + -0x4000,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e808(sVar2,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_80024558(0);
  FUN_800252e8();
  bVar1 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return;
}

