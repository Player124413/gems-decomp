
void FUN_800ad098(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int unaff_r2;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  double *pdVar26;
  undefined4 *puVar27;
  uint *puVar28;
  double *pdVar29;
  double *pdVar30;
  double *pdVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  undefined8 uVar54;
  uint auStack_2cc [21];
  double local_278 [20];
  double local_1d8 [20];
  double local_138 [20];
  double local_98;
  undefined4 local_90;
  uint uStack_8c;
  double local_88;
  undefined8 local_80;
  
  uVar54 = FUN_800a25cc();
  pdVar30 = (double *)((ulonglong)uVar54 >> 0x20);
  pdVar26 = (double *)uVar54;
  uVar39 = *(uint *)(&DAT_80146e08 + param_5 * 4);
  iVar16 = (param_3 + -3) / 0x18 + (param_3 + -3 >> 0x1f);
  iVar40 = param_4 + -1;
  iVar16 = iVar16 - (iVar16 >> 0x1f);
  if (iVar16 < 0) {
    iVar16 = 0;
  }
  iVar32 = iVar16 - iVar40;
  dVar46 = *(double *)(unaff_r2 + -0x70b0);
  param_3 = param_3 + (iVar16 + 1) * -0x18;
  iVar17 = iVar40 + uVar39 + 1;
  puVar27 = (undefined4 *)(param_6 + iVar32 * 4);
  pdVar31 = local_138;
  if (-1 < (int)(iVar40 + uVar39)) {
    do {
      if (iVar32 < 0) {
        dVar44 = *(double *)(unaff_r2 + -0x70e8);
      }
      else {
        local_98 = (double)(CONCAT44(0x43300000,*puVar27) ^ 0x80000000);
        dVar44 = local_98 - dVar46;
      }
      *pdVar31 = dVar44;
      pdVar31 = pdVar31 + 1;
      puVar27 = puVar27 + 1;
      iVar32 = iVar32 + 1;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  pdVar31 = local_278;
  for (iVar17 = 0; iVar17 <= (int)uVar39; iVar17 = iVar17 + 1) {
    dVar46 = *(double *)(unaff_r2 + -0x70e8);
    iVar32 = 0;
    if (-1 < iVar40) {
      if (8 < param_4) {
        uVar41 = param_4 - 1U >> 3;
        iVar33 = iVar40 + iVar17;
        pdVar29 = pdVar30;
        if (-1 < param_4 + -9) {
          do {
            iVar34 = iVar33 - iVar32;
            iVar36 = iVar32 + 1;
            dVar44 = *pdVar29;
            iVar19 = iVar32 + 2;
            iVar20 = iVar32 + 3;
            pdVar1 = pdVar29 + 1;
            pdVar2 = pdVar29 + 2;
            iVar21 = iVar32 + 4;
            pdVar3 = pdVar29 + 3;
            iVar22 = iVar32 + 5;
            pdVar4 = pdVar29 + 4;
            iVar37 = iVar32 + 6;
            pdVar5 = pdVar29 + 5;
            iVar35 = iVar32 + 7;
            pdVar6 = pdVar29 + 6;
            iVar32 = iVar32 + 8;
            pdVar7 = pdVar29 + 7;
            pdVar29 = pdVar29 + 8;
            dVar46 = *pdVar7 * local_138[iVar33 - iVar35] +
                     *pdVar6 * local_138[iVar33 - iVar37] +
                     *pdVar5 * local_138[iVar33 - iVar22] +
                     *pdVar4 * local_138[iVar33 - iVar21] +
                     *pdVar3 * local_138[iVar33 - iVar20] +
                     *pdVar2 * local_138[iVar33 - iVar19] +
                     *pdVar1 * local_138[iVar33 - iVar36] + dVar44 * local_138[iVar34] + dVar46;
            uVar41 = uVar41 - 1;
          } while (uVar41 != 0);
        }
      }
      iVar33 = param_4 - iVar32;
      pdVar29 = pdVar30 + iVar32;
      if (iVar32 <= iVar40) {
        do {
          iVar34 = (iVar40 + iVar17) - iVar32;
          dVar44 = *pdVar29;
          pdVar29 = pdVar29 + 1;
          iVar32 = iVar32 + 1;
          dVar46 = dVar44 * local_138[iVar34] + dVar46;
          iVar33 = iVar33 + -1;
        } while (iVar33 != 0);
      }
    }
    *pdVar31 = dVar46;
    pdVar31 = pdVar31 + 1;
  }
  dVar46 = *(double *)(unaff_r2 + -0x70e0);
  dVar44 = *(double *)(unaff_r2 + -0x70b0);
  puVar25 = auStack_2cc + 1;
  dVar50 = *(double *)(unaff_r2 + -0x70d8);
  dVar51 = *(double *)(unaff_r2 + -0x70c8);
  dVar52 = *(double *)(unaff_r2 + -0x70d0);
  dVar53 = *(double *)(unaff_r2 + -0x70e8);
  uVar41 = uVar39;
  do {
    pdVar31 = local_278 + uVar41;
    dVar47 = *pdVar31;
    if (0 < (int)uVar41) {
      uVar42 = uVar41 >> 1;
      puVar28 = puVar25;
      uVar23 = uVar41;
      if (uVar42 != 0) {
        do {
          local_90 = 0x43300000;
          local_98 = (double)(longlong)(int)(dVar46 * dVar47);
          uStack_8c = (int)(dVar46 * dVar47) ^ 0x80000000;
          dVar49 = (double)CONCAT44(0x43300000,uStack_8c) - dVar44;
          local_90 = 0x43300000;
          dVar48 = dVar49 + pdVar31[-1];
          pdVar31 = pdVar31 + -2;
          dVar45 = *pdVar31;
          uVar23 = (uint)(dVar46 * dVar48);
          *puVar28 = (int)-(dVar50 * dVar49 - dVar47);
          local_98 = (double)(longlong)(int)uVar23;
          uStack_8c = uVar23 ^ 0x80000000;
          dVar49 = (double)(CONCAT44(local_90,uVar23) ^ 0x80000000) - dVar44;
          dVar47 = dVar49 + dVar45;
          uVar23 = (uint)-(dVar50 * dVar49 - dVar48);
          local_88 = (double)(longlong)(int)uVar23;
          puVar28[1] = uVar23;
          puVar28 = puVar28 + 2;
          uVar42 = uVar42 - 1;
        } while (uVar42 != 0);
        uVar23 = uVar41 & 1;
        if (uVar23 == 0) goto LAB_800ad40c;
      }
      do {
        local_90 = 0x43300000;
        pdVar31 = pdVar31 + -1;
        local_98 = (double)(longlong)(int)(dVar46 * dVar47);
        uStack_8c = (int)(dVar46 * dVar47) ^ 0x80000000;
        dVar48 = (double)CONCAT44(0x43300000,uStack_8c) - dVar44;
        dVar45 = dVar50 * dVar48 - dVar47;
        dVar47 = dVar48 + *pdVar31;
        uVar42 = (uint)-dVar45;
        local_88 = (double)(longlong)(int)uVar42;
        *puVar28 = uVar42;
        uVar23 = uVar23 - 1;
        puVar28 = puVar28 + 1;
      } while (uVar23 != 0);
    }
LAB_800ad40c:
    dVar47 = (double)FUN_800ae688(param_3);
    dVar45 = (double)FUN_800ae4b4(dVar51 * dVar47);
    dVar47 = -(dVar52 * dVar45 - dVar47);
    local_90 = 0x43300000;
    iVar17 = 0;
    uVar42 = (uint)dVar47;
    local_88 = (double)(longlong)(int)uVar42;
    uStack_8c = uVar42 ^ 0x80000000;
    dVar47 = dVar47 - ((double)CONCAT44(0x43300000,uVar42 ^ 0x80000000) - dVar44);
    if (param_3 < 1) {
      if (param_3 == 0) {
        iVar17 = (int)auStack_2cc[uVar41] >> 0x17;
      }
      else if (*(double *)(unaff_r2 + -0x70c0) <= dVar47) {
        iVar17 = 2;
      }
    }
    else {
      iVar17 = (int)auStack_2cc[uVar41] >> (0x18U - param_3 & 0x3f);
      uVar42 = uVar42 + iVar17;
      auStack_2cc[uVar41] = auStack_2cc[uVar41] - (iVar17 << 0x18U - param_3);
      iVar17 = (int)auStack_2cc[uVar41] >> (0x17U - param_3 & 0x3f);
    }
    if (0 < iVar17) {
      bVar15 = false;
      uVar42 = uVar42 + 1;
      puVar28 = puVar25;
      uVar23 = uVar41;
      if (0 < (int)uVar41) {
        do {
          uVar24 = *puVar28;
          if (bVar15) {
            *puVar28 = 0xffffff - uVar24;
          }
          else if (uVar24 != 0) {
            bVar15 = true;
            *puVar28 = 0x1000000 - uVar24;
          }
          puVar28 = puVar28 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
      if (0 < param_3) {
        if (param_3 == 2) {
          auStack_2cc[uVar41] = auStack_2cc[uVar41] & 0x3fffff;
        }
        else if ((param_3 < 2) && (0 < param_3)) {
          auStack_2cc[uVar41] = auStack_2cc[uVar41] & 0x7fffff;
        }
      }
      if ((iVar17 == 2) && (dVar47 = *(double *)(unaff_r2 + -0x70b8) - dVar47, bVar15)) {
        dVar45 = (double)FUN_800ae688(param_3);
        dVar47 = dVar47 - dVar45;
      }
    }
    if (dVar53 != dVar47) break;
    uVar24 = 0;
    puVar28 = auStack_2cc + uVar41;
    uVar23 = uVar41 - uVar39;
    if ((int)uVar39 <= (int)(uVar41 - 1)) {
      uVar43 = uVar23 >> 3;
      if (uVar43 != 0) {
        do {
          uVar18 = *puVar28;
          puVar8 = puVar28 + -1;
          puVar9 = puVar28 + -2;
          puVar10 = puVar28 + -3;
          puVar11 = puVar28 + -4;
          puVar12 = puVar28 + -5;
          puVar13 = puVar28 + -6;
          puVar14 = puVar28 + -7;
          puVar28 = puVar28 + -8;
          uVar24 = uVar24 | uVar18 | *puVar8 | *puVar9 | *puVar10 | *puVar11 | *puVar12 | *puVar13 |
                   *puVar14;
          uVar43 = uVar43 - 1;
        } while (uVar43 != 0);
        uVar23 = uVar23 & 7;
        if (uVar23 == 0) goto LAB_800ad624;
      }
      do {
        uVar43 = *puVar28;
        puVar28 = puVar28 + -1;
        uVar24 = uVar24 | uVar43;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
LAB_800ad624:
    if (uVar24 != 0) break;
    for (iVar17 = 1; puVar25[uVar39 - iVar17] == 0; iVar17 = iVar17 + 1) {
    }
    iVar32 = uVar41 + 1;
    pdVar31 = local_278 + iVar32;
    for (; iVar32 <= (int)(uVar41 + iVar17); iVar32 = iVar32 + 1) {
      iVar33 = iVar40 + iVar32;
      dVar47 = *(double *)(unaff_r2 + -0x70e8);
      iVar34 = 0;
      local_88 = (double)(CONCAT44(0x43300000,*(undefined4 *)(param_6 + (iVar16 + iVar32) * 4)) ^
                         0x80000000);
      local_138[iVar33] = local_88 - dVar44;
      if (-1 < iVar40) {
        if (8 < param_4) {
          uVar42 = param_4 - 1U >> 3;
          pdVar29 = pdVar30;
          if (-1 < param_4 + -9) {
            do {
              iVar35 = iVar33 - iVar34;
              iVar19 = iVar34 + 1;
              dVar45 = *pdVar29;
              iVar36 = iVar34 + 2;
              pdVar1 = pdVar29 + 4;
              iVar37 = iVar34 + 3;
              pdVar2 = pdVar29 + 1;
              iVar20 = iVar34 + 4;
              pdVar3 = pdVar29 + 2;
              iVar21 = iVar34 + 5;
              pdVar4 = pdVar29 + 6;
              pdVar5 = pdVar29 + 3;
              iVar38 = iVar34 + 6;
              pdVar6 = pdVar29 + 5;
              iVar22 = iVar34 + 7;
              pdVar7 = pdVar29 + 7;
              pdVar29 = pdVar29 + 8;
              iVar34 = iVar34 + 8;
              dVar47 = *pdVar7 * local_138[iVar33 - iVar22] +
                       *pdVar4 * local_138[iVar33 - iVar38] +
                       *pdVar6 * local_138[iVar33 - iVar21] +
                       *pdVar1 * local_138[iVar33 - iVar20] +
                       *pdVar5 * local_138[iVar33 - iVar37] +
                       *pdVar3 * local_138[iVar33 - iVar36] +
                       *pdVar2 * local_138[iVar33 - iVar19] + dVar45 * local_138[iVar35] + dVar47;
              uVar42 = uVar42 - 1;
            } while (uVar42 != 0);
          }
        }
        iVar19 = param_4 - iVar34;
        pdVar29 = pdVar30 + iVar34;
        if (iVar34 <= iVar40) {
          do {
            iVar20 = iVar33 - iVar34;
            dVar45 = *pdVar29;
            pdVar29 = pdVar29 + 1;
            iVar34 = iVar34 + 1;
            dVar47 = dVar45 * local_138[iVar20] + dVar47;
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
      }
      *pdVar31 = dVar47;
      pdVar31 = pdVar31 + 1;
    }
    uVar41 = uVar41 + iVar17;
  } while( true );
  if (*(double *)(unaff_r2 + -0x70e8) == dVar47) {
    for (puVar25 = auStack_2cc + uVar41; uVar41 = uVar41 - 1, param_3 = param_3 + -0x18,
        *puVar25 == 0; puVar25 = puVar25 + -1) {
    }
  }
  else {
    dVar46 = (double)FUN_800ae688(dVar47,-param_3);
    if (dVar46 < *(double *)(unaff_r2 + -0x70d8)) {
      local_80 = (double)(longlong)(int)dVar46;
      auStack_2cc[uVar41 + 1] = (int)dVar46;
    }
    else {
      local_90 = 0x43300000;
      param_3 = param_3 + 0x18;
      uStack_8c = (uint)(*(double *)(unaff_r2 + -0x70e0) * dVar46);
      local_88 = (double)(longlong)(int)uStack_8c;
      uStack_8c = uStack_8c ^ 0x80000000;
      dVar44 = (double)CONCAT44(0x43300000,uStack_8c) - *(double *)(unaff_r2 + -0x70b0);
      uVar23 = (uint)dVar44;
      local_80 = (double)(longlong)(int)uVar23;
      uVar24 = (uint)-(*(double *)(unaff_r2 + -0x70d8) * dVar44 - dVar46);
      local_98 = (double)(longlong)(int)uVar24;
      auStack_2cc[uVar41 + 1] = uVar24;
      auStack_2cc[uVar41 + 2] = uVar23;
      uVar41 = uVar41 + 1;
    }
  }
  dVar44 = (double)FUN_800ae688(*(undefined8 *)(unaff_r2 + -0x70b8),param_3);
  dVar50 = *(double *)(unaff_r2 + -0x70b0);
  dVar46 = *(double *)(unaff_r2 + -0x70e0);
  puVar25 = auStack_2cc + uVar41 + 1;
  pdVar30 = local_278 + uVar41;
  uVar23 = uVar41 + 1;
  if (-1 < (int)uVar41) {
    uVar24 = uVar23 >> 2;
    if (uVar24 != 0) {
      do {
        local_80 = (double)CONCAT44(0x43300000,local_80._4_4_);
        local_80 = (double)CONCAT44(0x43300000,*puVar25 ^ 0x80000000);
        dVar51 = local_80;
        puVar28 = puVar25 + -2;
        local_80 = (double)CONCAT44(0x43300000,puVar25[-1] ^ 0x80000000);
        uVar43 = puVar25[-3];
        local_80 = (double)CONCAT44(0x43300000,puVar25[-1] ^ 0x80000000);
        puVar25 = puVar25 + -4;
        dVar53 = local_80 - dVar50;
        local_80 = (double)CONCAT44(0x43300000,*puVar28 ^ 0x80000000);
        dVar52 = local_80;
        *pdVar30 = dVar44 * (dVar51 - dVar50);
        dVar51 = dVar44 * dVar46 * dVar46;
        local_80 = (double)CONCAT44(0x43300000,uVar43 ^ 0x80000000);
        pdVar30[-1] = dVar44 * dVar46 * dVar53;
        dVar53 = dVar51 * dVar46;
        dVar47 = local_80 - dVar50;
        pdVar30[-2] = dVar51 * (dVar52 - dVar50);
        dVar44 = dVar53 * dVar46;
        pdVar30[-3] = dVar53 * dVar47;
        pdVar30 = pdVar30 + -4;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
      uVar23 = uVar23 & 3;
      if (uVar23 == 0) goto LAB_800ad9f0;
    }
    do {
      uVar24 = *puVar25;
      puVar25 = puVar25 + -1;
      local_80 = (double)(CONCAT44(0x43300000,uVar24) ^ 0x80000000);
      dVar51 = dVar44 * (local_80 - dVar50);
      dVar44 = dVar44 * dVar46;
      *pdVar30 = dVar51;
      pdVar30 = pdVar30 + -1;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
  }
LAB_800ad9f0:
  iVar16 = uVar41 + 1;
  uVar23 = uVar41;
  if (-1 < (int)uVar41) {
    do {
      dVar46 = *(double *)(unaff_r2 + -0x70e8);
      iVar40 = uVar41 - uVar23;
      pdVar30 = (double *)&DAT_80146e18;
      for (iVar32 = 0; (iVar32 <= (int)uVar39 && (iVar32 <= iVar40)); iVar32 = iVar32 + 1) {
        dVar44 = *pdVar30;
        pdVar30 = pdVar30 + 1;
        dVar46 = dVar44 * local_278[uVar23 + iVar32] + dVar46;
      }
      uVar23 = uVar23 - 1;
      local_1d8[iVar40] = dVar46;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  if (param_5 != 3) {
    if (2 < param_5) goto LAB_800adecc;
    if (param_5 != 0) {
      if (param_5 < 0) goto LAB_800adecc;
      dVar46 = *(double *)(unaff_r2 + -0x70e8);
      pdVar30 = local_1d8 + uVar41;
      uVar39 = uVar41 + 1;
      if (-1 < (int)uVar41) {
        uVar23 = uVar39 >> 3;
        if (uVar23 != 0) {
          do {
            dVar44 = *pdVar30;
            pdVar31 = pdVar30 + -1;
            pdVar29 = pdVar30 + -2;
            pdVar1 = pdVar30 + -3;
            pdVar2 = pdVar30 + -4;
            pdVar3 = pdVar30 + -5;
            pdVar4 = pdVar30 + -6;
            pdVar5 = pdVar30 + -7;
            pdVar30 = pdVar30 + -8;
            dVar46 = dVar46 + dVar44 + *pdVar31 + *pdVar29 + *pdVar1 + *pdVar2 + *pdVar3 + *pdVar4 +
                     *pdVar5;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
          uVar39 = uVar39 & 7;
          if (uVar39 == 0) goto LAB_800adba8;
        }
        do {
          dVar44 = *pdVar30;
          pdVar30 = pdVar30 + -1;
          dVar46 = dVar46 + dVar44;
          uVar39 = uVar39 - 1;
        } while (uVar39 != 0);
      }
LAB_800adba8:
      dVar44 = dVar46;
      if (iVar17 != 0) {
        dVar44 = -dVar46;
      }
      *pdVar26 = dVar44;
      iVar16 = 1;
      local_1d8[0] = local_1d8[0] - dVar46;
      if (0 < (int)uVar41) {
        if (8 < (int)uVar41) {
          pdVar30 = local_1d8 + 1;
          uVar39 = uVar41 - 1 >> 3;
          if (0 < (int)(uVar41 - 8)) {
            do {
              dVar46 = *pdVar30;
              iVar16 = iVar16 + 8;
              pdVar31 = pdVar30 + 1;
              pdVar29 = pdVar30 + 2;
              pdVar1 = pdVar30 + 3;
              pdVar2 = pdVar30 + 4;
              pdVar3 = pdVar30 + 5;
              pdVar4 = pdVar30 + 6;
              pdVar5 = pdVar30 + 7;
              pdVar30 = pdVar30 + 8;
              local_1d8[0] = local_1d8[0] + dVar46 + *pdVar31 + *pdVar29 + *pdVar1 + *pdVar2 +
                             *pdVar3 + *pdVar4 + *pdVar5;
              uVar39 = uVar39 - 1;
            } while (uVar39 != 0);
          }
        }
        iVar40 = (uVar41 + 1) - iVar16;
        pdVar30 = local_1d8 + iVar16;
        if (iVar16 <= (int)uVar41) {
          do {
            dVar46 = *pdVar30;
            pdVar30 = pdVar30 + 1;
            local_1d8[0] = local_1d8[0] + dVar46;
            iVar40 = iVar40 + -1;
          } while (iVar40 != 0);
        }
      }
      if (iVar17 != 0) {
        local_1d8[0] = -local_1d8[0];
      }
      pdVar26[1] = local_1d8[0];
      goto LAB_800adecc;
    }
    dVar46 = *(double *)(unaff_r2 + -0x70e8);
    pdVar30 = local_1d8 + uVar41;
    uVar39 = uVar41 + 1;
    if (-1 < (int)uVar41) {
      uVar41 = uVar39 >> 3;
      if (uVar41 != 0) {
        do {
          dVar44 = *pdVar30;
          pdVar31 = pdVar30 + -1;
          pdVar29 = pdVar30 + -2;
          pdVar1 = pdVar30 + -3;
          pdVar2 = pdVar30 + -4;
          pdVar3 = pdVar30 + -5;
          pdVar4 = pdVar30 + -6;
          pdVar5 = pdVar30 + -7;
          pdVar30 = pdVar30 + -8;
          dVar46 = dVar46 + dVar44 + *pdVar31 + *pdVar29 + *pdVar1 + *pdVar2 + *pdVar3 + *pdVar4 +
                   *pdVar5;
          uVar41 = uVar41 - 1;
        } while (uVar41 != 0);
        uVar39 = uVar39 & 7;
        if (uVar39 == 0) goto LAB_800adb08;
      }
      do {
        dVar44 = *pdVar30;
        pdVar30 = pdVar30 + -1;
        dVar46 = dVar46 + dVar44;
        uVar39 = uVar39 - 1;
      } while (uVar39 != 0);
    }
LAB_800adb08:
    if (iVar17 != 0) {
      dVar46 = -dVar46;
    }
    *pdVar26 = dVar46;
    goto LAB_800adecc;
  }
  pdVar30 = local_1d8 + uVar41;
  if (0 < (int)uVar41) {
    uVar39 = uVar41 >> 2;
    pdVar31 = pdVar30;
    uVar23 = uVar41;
    if (uVar39 != 0) {
      do {
        dVar46 = pdVar31[-1] + *pdVar31;
        *pdVar31 = *pdVar31 + (pdVar31[-1] - dVar46);
        pdVar31[-1] = dVar46;
        dVar46 = pdVar31[-2] + pdVar31[-1];
        pdVar31[-1] = pdVar31[-1] + (pdVar31[-2] - dVar46);
        pdVar31[-2] = dVar46;
        dVar46 = pdVar31[-3] + pdVar31[-2];
        pdVar31[-2] = pdVar31[-2] + (pdVar31[-3] - dVar46);
        pdVar31[-3] = dVar46;
        dVar46 = pdVar31[-4] + pdVar31[-3];
        pdVar31[-3] = pdVar31[-3] + (pdVar31[-4] - dVar46);
        pdVar31 = pdVar31 + -4;
        *pdVar31 = dVar46;
        uVar39 = uVar39 - 1;
      } while (uVar39 != 0);
      uVar23 = uVar41 & 3;
      if (uVar23 == 0) goto LAB_800add50;
    }
    do {
      dVar46 = pdVar31[-1] + *pdVar31;
      *pdVar31 = *pdVar31 + (pdVar31[-1] - dVar46);
      pdVar31[-1] = dVar46;
      uVar23 = uVar23 - 1;
      pdVar31 = pdVar31 + -1;
    } while (uVar23 != 0);
  }
LAB_800add50:
  uVar39 = uVar41 - 1;
  if (1 < (int)uVar41) {
    uVar23 = uVar39 >> 2;
    pdVar31 = pdVar30;
    if (uVar23 != 0) {
      do {
        dVar46 = pdVar31[-1] + *pdVar31;
        *pdVar31 = *pdVar31 + (pdVar31[-1] - dVar46);
        pdVar31[-1] = dVar46;
        dVar46 = pdVar31[-2] + pdVar31[-1];
        pdVar31[-1] = pdVar31[-1] + (pdVar31[-2] - dVar46);
        pdVar31[-2] = dVar46;
        dVar46 = pdVar31[-3] + pdVar31[-2];
        pdVar31[-2] = pdVar31[-2] + (pdVar31[-3] - dVar46);
        pdVar31[-3] = dVar46;
        dVar46 = pdVar31[-4] + pdVar31[-3];
        pdVar31[-3] = pdVar31[-3] + (pdVar31[-4] - dVar46);
        pdVar31 = pdVar31 + -4;
        *pdVar31 = dVar46;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
      uVar39 = uVar39 & 3;
      if (uVar39 == 0) goto LAB_800ade0c;
    }
    do {
      dVar46 = pdVar31[-1] + *pdVar31;
      *pdVar31 = *pdVar31 + (pdVar31[-1] - dVar46);
      pdVar31[-1] = dVar46;
      uVar39 = uVar39 - 1;
      pdVar31 = pdVar31 + -1;
    } while (uVar39 != 0);
  }
LAB_800ade0c:
  dVar46 = *(double *)(unaff_r2 + -0x70e8);
  uVar39 = uVar41 - 1;
  if (1 < (int)uVar41) {
    uVar41 = uVar39 >> 3;
    if (uVar41 != 0) {
      do {
        dVar44 = *pdVar30;
        pdVar31 = pdVar30 + -1;
        pdVar29 = pdVar30 + -2;
        pdVar1 = pdVar30 + -3;
        pdVar2 = pdVar30 + -4;
        pdVar3 = pdVar30 + -5;
        pdVar4 = pdVar30 + -6;
        pdVar5 = pdVar30 + -7;
        pdVar30 = pdVar30 + -8;
        dVar46 = dVar46 + dVar44 + *pdVar31 + *pdVar29 + *pdVar1 + *pdVar2 + *pdVar3 + *pdVar4 +
                 *pdVar5;
        uVar41 = uVar41 - 1;
      } while (uVar41 != 0);
      uVar39 = uVar39 & 7;
      if (uVar39 == 0) goto LAB_800ade8c;
    }
    do {
      dVar44 = *pdVar30;
      pdVar30 = pdVar30 + -1;
      dVar46 = dVar46 + dVar44;
      uVar39 = uVar39 - 1;
    } while (uVar39 != 0);
  }
LAB_800ade8c:
  if (iVar17 == 0) {
    *pdVar26 = local_1d8[0];
    pdVar26[1] = local_1d8[1];
    pdVar26[2] = dVar46;
  }
  else {
    *pdVar26 = -local_1d8[0];
    pdVar26[1] = -local_1d8[1];
    pdVar26[2] = -dVar46;
  }
LAB_800adecc:
  FUN_800a2618(uVar42 & 7);
  return;
}

