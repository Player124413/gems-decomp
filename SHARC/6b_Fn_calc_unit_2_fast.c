
/* WARNING: Removing unreachable block (ram,0x80023818) */
/* WARNING: Removing unreachable block (ram,0x80023810) */
/* WARNING: Removing unreachable block (ram,0x80023808) */
/* WARNING: Removing unreachable block (ram,0x80023800) */
/* WARNING: Removing unreachable block (ram,0x800237f8) */
/* WARNING: Removing unreachable block (ram,0x800237f0) */
/* WARNING: Removing unreachable block (ram,0x800237e8) */
/* WARNING: Removing unreachable block (ram,0x800237e0) */

void Fn_calc_unit_2_fast(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  undefined4 *puVar7;
  int unaff_r2;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  int unaff_r13;
  int iVar18;
  undefined4 *puVar19;
  uint unaff_GQR0;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  
  bVar6 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar6 & 0x3f);
  }
  uVar20 = cop_in_float();
  uVar21 = cop_in_float();
  uVar22 = cop_in_float();
  uVar12 = cop_in_word();
  uVar13 = cop_in_word();
  uVar14 = cop_in_word();
  uVar15 = cop_in_word();
  uVar16 = cop_in_word();
  uVar17 = cop_in_word();
  dVar23 = (double)cop_in_float();
  dVar24 = (double)cop_in_float();
  dVar25 = (double)cop_in_float();
  dVar26 = (double)cop_in_float();
  dVar27 = (double)cop_in_float();
  uVar8 = cop_in_word();
  uVar9 = cop_in_word();
  uVar10 = cop_in_word();
  FUN_8001e9dc(uVar20,uVar21,uVar22);
  FUN_8001e6f8(uVar12,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e808(uVar13,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e8b4(uVar14,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e808(uVar15,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e8b4(uVar16,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  FUN_8001e6f8(uVar17,*(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc));
  *(float *)(unaff_r13 + -0x7b80) = (float)dVar26;
  *(float *)(unaff_r13 + -0x7b78) = (float)dVar27;
  *(undefined4 *)(unaff_r13 + -0x7b50) = uVar8;
  *(undefined4 *)(unaff_r13 + -0x7b4c) = uVar9;
  *(undefined4 *)(unaff_r13 + -0x7b48) = uVar10;
  pfVar11 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                     *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  fVar1 = (float)(dVar24 - (double)pfVar11[10]);
  fVar2 = (float)(dVar23 - (double)pfVar11[9]);
  fVar3 = (float)(dVar25 - (double)pfVar11[0xb]);
  fVar5 = pfVar11[2] * fVar3 + *pfVar11 * fVar2 + pfVar11[1] * fVar1;
  *(float *)(unaff_r13 + -0x7b74) = fVar5;
  fVar4 = -(pfVar11[5] * fVar3 + pfVar11[3] * fVar2 + pfVar11[4] * fVar1);
  *(float *)(unaff_r13 + -0x7b70) = fVar4;
  dVar27 = (double)(fVar5 * fVar5 + fVar4 * fVar4);
  fVar1 = pfVar11[8] * fVar3 + pfVar11[6] * fVar2 + pfVar11[7] * fVar1;
  *(float *)(unaff_r13 + -0x7b6c) = fVar1;
  dVar23 = (double)FUN_8001e084((double)(float)(dVar27 + (double)(fVar1 * fVar1)));
  *(float *)(unaff_r13 + -0x7b7c) = (float)dVar23;
  dVar24 = (double)FUN_8001e174(dVar27);
  dVar23 = (double)*(float *)(unaff_r2 + -0x7a5c);
  dVar26 = (double)(float)dVar24;
  fVar1 = *(float *)(unaff_r2 + -0x7a60);
  *(float *)(unaff_r13 + -0x7b64) = (float)dVar24;
  dVar24 = (double)(float)(dVar26 * (double)*(float *)(unaff_r13 + -0x7b74));
  *(float *)(unaff_r13 + -0x7b60) = (float)(dVar23 / (double)*(float *)(unaff_r13 + -0x7b7c));
  dVar25 = (double)(float)(dVar26 * (double)*(float *)(unaff_r13 + -0x7b70));
  *(float *)(unaff_r13 + -0x7b68) = (float)(dVar26 * dVar27);
  if ((fVar1 < (float)(dVar23 - dVar24)) &&
     (dVar26 = -dVar23, dVar23 = dVar24, fVar1 <= (float)(dVar26 - dVar24))) {
    dVar23 = dVar26;
  }
  dVar24 = (double)*(float *)(unaff_r2 + -0x7a5c);
  if ((*(float *)(unaff_r2 + -0x7a60) < (float)(dVar24 - dVar25)) &&
     (dVar26 = -dVar24, dVar24 = dVar25, *(float *)(unaff_r2 + -0x7a60) <= (float)(dVar26 - dVar25))
     ) {
    dVar24 = dVar26;
  }
  FUN_8001e694(dVar24,dVar23,
               *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  dVar24 = (double)(*(float *)(unaff_r13 + -0x7b60) * *(float *)(unaff_r13 + -0x7b68));
  dVar23 = (double)*(float *)(unaff_r2 + -0x7a5c);
  dVar25 = (double)(*(float *)(unaff_r13 + -0x7b60) * *(float *)(unaff_r13 + -0x7b6c));
  if ((*(float *)(unaff_r2 + -0x7a60) < (float)(dVar23 - dVar24)) &&
     (dVar26 = -dVar23, dVar23 = dVar24, *(float *)(unaff_r2 + -0x7a60) <= (float)(dVar26 - dVar24))
     ) {
    dVar23 = dVar26;
  }
  dVar24 = (double)*(float *)(unaff_r2 + -0x7a5c);
  if ((*(float *)(unaff_r2 + -0x7a60) < (float)(dVar24 - dVar25)) &&
     (dVar26 = -dVar24, dVar24 = dVar25, *(float *)(unaff_r2 + -0x7a60) <= (float)(dVar26 - dVar25))
     ) {
    dVar24 = dVar26;
  }
  FUN_8001e7a4(dVar24,dVar23,
               *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  fVar1 = *(float *)(unaff_r13 + -0x7b78);
  fVar2 = *(float *)(unaff_r13 + -0x7b80);
  fVar3 = *(float *)(unaff_r13 + -0x7b7c);
  if (*(float *)(unaff_r2 + -0x7a60) < (fVar1 + fVar2) - fVar3) {
    fVar4 = *(float *)(unaff_r2 + -0x7a58);
    fVar5 = *(float *)(unaff_r2 + -0x7a5c);
    *(float *)(unaff_r13 + -0x7b5c) = fVar2 * fVar2;
    *(float *)(unaff_r13 + -0x7b58) = fVar3 * fVar3;
    *(float *)(unaff_r13 + -0x7b54) = fVar1 * fVar1;
    dVar24 = (double)(((fVar3 * fVar3 + fVar2 * fVar2) - fVar1 * fVar1) / (fVar4 * fVar3 * fVar2));
    dVar23 = (double)FUN_8001e084(-(double)(float)(dVar24 * dVar24 - (double)fVar5));
    if (*(int *)(unaff_r13 + -0x7b48) == 0) {
      dVar23 = -dVar23;
    }
    dVar25 = (double)*(float *)(unaff_r2 + -0x7a5c);
    if ((*(float *)(unaff_r2 + -0x7a60) < (float)(dVar25 - dVar24)) &&
       (dVar26 = -dVar25, dVar25 = dVar24,
       *(float *)(unaff_r2 + -0x7a60) <= (float)(dVar26 - dVar24))) {
      dVar25 = dVar26;
    }
    dVar24 = (double)*(float *)(unaff_r2 + -0x7a5c);
    if ((*(float *)(unaff_r2 + -0x7a60) < (float)(dVar24 - dVar23)) &&
       (dVar26 = -dVar24, dVar24 = dVar23,
       *(float *)(unaff_r2 + -0x7a60) <= (float)(dVar26 - dVar23))) {
      dVar24 = dVar26;
    }
    FUN_8001e694(dVar24,dVar25,
                 *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4
                );
    iVar18 = 0;
    puVar7 = (undefined4 *)
             (*(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
    do {
      bram_wr32(*(int *)(unaff_r13 + -0x7b50) + iVar18,*puVar7);
      iVar18 = iVar18 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar18 != 0xc);
    dVar23 = (double)(((*(float *)(unaff_r13 + -0x7b5c) + *(float *)(unaff_r13 + -0x7b54)) -
                      *(float *)(unaff_r13 + -0x7b58)) /
                     (*(float *)(unaff_r2 + -0x7a58) *
                     *(float *)(unaff_r13 + -0x7b80) * *(float *)(unaff_r13 + -0x7b78)));
    dVar24 = -dVar23;
    dVar23 = (double)FUN_8001e084(-(double)(float)(dVar23 * dVar23 -
                                                  (double)*(float *)(unaff_r2 + -0x7a5c)));
    if (*(int *)(unaff_r13 + -0x7b48) != 0) {
      dVar23 = -dVar23;
    }
    dVar25 = (double)*(float *)(unaff_r2 + -0x7a5c);
    if ((*(float *)(unaff_r2 + -0x7a60) < (float)(dVar25 - dVar24)) &&
       (dVar26 = -dVar25, dVar25 = dVar24,
       *(float *)(unaff_r2 + -0x7a60) <= (float)(dVar26 - dVar24))) {
      dVar25 = dVar26;
    }
    dVar24 = (double)*(float *)(unaff_r2 + -0x7a5c);
    if ((*(float *)(unaff_r2 + -0x7a60) < (float)(dVar24 - dVar23)) &&
       (dVar26 = -dVar24, dVar24 = dVar23,
       *(float *)(unaff_r2 + -0x7a60) <= (float)(dVar26 - dVar23))) {
      dVar24 = dVar26;
    }
    FUN_8001e694(dVar24,dVar25,
                 *(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4
                );
    iVar18 = 0;
    puVar7 = (undefined4 *)
             (*(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
    do {
      bram_wr32(*(int *)(unaff_r13 + -0x7b4c) + iVar18,*puVar7);
      iVar18 = iVar18 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar18 != 0xc);
    cop_out_float((double)*(float *)(unaff_r2 + -0x7a60));
  }
  else {
    iVar18 = 0;
    puVar19 = (undefined4 *)
              (*(int *)(unaff_r13 + -0x7bb0) + *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
    puVar7 = puVar19;
    do {
      bram_wr32(*(int *)(unaff_r13 + -0x7b50) + iVar18,*puVar7);
      iVar18 = iVar18 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar18 != 0xc);
    iVar18 = 0;
    do {
      bram_wr32(*(int *)(unaff_r13 + -0x7b4c) + iVar18,*puVar19);
      iVar18 = iVar18 + 1;
      puVar19 = puVar19 + 1;
    } while (iVar18 != 0xc);
    cop_out_float((double)*(float *)(unaff_r2 + -0x7a60));
  }
  bVar6 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar6 & 0x3f));
  }
  return;
}

