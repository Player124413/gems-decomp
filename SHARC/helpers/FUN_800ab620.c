
/* WARNING: Removing unreachable block (ram,0x800ab838) */
/* WARNING: Removing unreachable block (ram,0x800ab830) */
/* WARNING: Removing unreachable block (ram,0x800ab828) */

double FUN_800ab620(double param_1)

{
  byte bVar1;
  uint uVar2;
  int unaff_r2;
  uint unaff_GQR0;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double in_f31;
  double dVar7;
  uint local_48;
  int iStack_44;
  double local_40;
  
  bVar1 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar1 & 0x3f);
  }
  local_48 = (uint)((ulonglong)param_1 >> 0x20);
  uVar2 = local_48 & 0x7fffffff;
  if (uVar2 < 0x3ff00000) {
    if (uVar2 < 0x3fe00000) {
      if (uVar2 < 0x3e400000) {
        if (*(double *)(unaff_r2 + -0x7488) < *(double *)(unaff_r2 + -0x7490) + param_1)
        goto LAB_800ab828;
      }
      else {
        in_f31 = param_1 * param_1;
      }
      param_1 = param_1 * ((in_f31 * (in_f31 * (in_f31 * (in_f31 * (in_f31 * (*(double *)
                                                                               (unaff_r2 + -0x7458)
                                                                              * in_f31 +
                                                                             *(double *)
                                                                              (unaff_r2 + -0x7460))
                                                                   + *(double *)(unaff_r2 + -0x7468)
                                                                   ) +
                                                         *(double *)(unaff_r2 + -0x7470)) +
                                               *(double *)(unaff_r2 + -0x7478)) +
                                     *(double *)(unaff_r2 + -0x7480))) /
                          (in_f31 * (in_f31 * (in_f31 * (*(double *)(unaff_r2 + -0x7438) * in_f31 +
                                                        *(double *)(unaff_r2 + -0x7440)) +
                                              *(double *)(unaff_r2 + -0x7448)) +
                                    *(double *)(unaff_r2 + -0x7450)) +
                          *(double *)(unaff_r2 + -0x7488))) + param_1;
    }
    else {
      dVar7 = *(double *)(unaff_r2 + -0x7430) * (*(double *)(unaff_r2 + -0x7488) - ABS(param_1));
      dVar5 = dVar7 * (dVar7 * (dVar7 * (*(double *)(unaff_r2 + -0x7438) * dVar7 +
                                        *(double *)(unaff_r2 + -0x7440)) +
                               *(double *)(unaff_r2 + -0x7448)) + *(double *)(unaff_r2 + -0x7450)) +
              *(double *)(unaff_r2 + -0x7488);
      dVar6 = dVar7 * (dVar7 * (dVar7 * (dVar7 * (dVar7 * (*(double *)(unaff_r2 + -0x7458) * dVar7 +
                                                          *(double *)(unaff_r2 + -0x7460)) +
                                                 *(double *)(unaff_r2 + -0x7468)) +
                                        *(double *)(unaff_r2 + -0x7470)) +
                               *(double *)(unaff_r2 + -0x7478)) + *(double *)(unaff_r2 + -0x7480));
      dVar3 = (double)FUN_800aede4(dVar7);
      if (uVar2 < 0x3fef3333) {
        dVar4 = *(double *)(unaff_r2 + -0x7428);
        local_40 = (double)((ulonglong)dVar3 & 0xffffffff00000000);
        param_1 = *(double *)(unaff_r2 + -0x7420) -
                  ((dVar4 * dVar3 * (dVar6 / dVar5) -
                   -(dVar4 * (-(local_40 * local_40 - dVar7) / (dVar3 + local_40)) -
                    *(double *)(unaff_r2 + -0x7498))) -
                  -(dVar4 * local_40 - *(double *)(unaff_r2 + -0x7420)));
      }
      else {
        param_1 = *(double *)(unaff_r2 + -0x74a0) -
                  (*(double *)(unaff_r2 + -0x7428) * (dVar3 * (dVar6 / dVar5) + dVar3) -
                  *(double *)(unaff_r2 + -0x7498));
      }
      if ((int)local_48 < 1) {
        param_1 = -param_1;
      }
    }
  }
  else {
    iStack_44 = SUB84(param_1,0);
    if (uVar2 == 0x3ff00000 && iStack_44 == 0) {
      param_1 = *(double *)(unaff_r2 + -0x74a0) * param_1 +
                *(double *)(unaff_r2 + -0x7498) * param_1;
    }
    else {
      param_1 = (double)DAT_801e7a18;
    }
  }
LAB_800ab828:
  bVar1 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar1 & 0x3f));
  }
  return param_1;
}

