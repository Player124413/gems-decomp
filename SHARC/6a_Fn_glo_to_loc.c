
/* WARNING: Removing unreachable block (ram,0x8001eecc) */
/* WARNING: Removing unreachable block (ram,0x8001eec4) */

void Fn_glo_to_loc(void)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  int unaff_r13;
  uint unaff_GQR0;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  bVar2 = (byte)(unaff_GQR0 >> 8);
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  if ((unaff_GQR0 & 0x3f00) != 0) {
    ldexpf(bVar2 & 0x3f);
  }
  dVar4 = (double)cop_in_float();
  dVar5 = (double)cop_in_float();
  dVar6 = (double)cop_in_float();
  pfVar3 = (float *)(*(int *)(unaff_r13 + -0x7bb0) +
                    *(int *)(*(int *)(unaff_r13 + -0x7bb0) + 0xcfc) * 4);
  fVar1 = (float)(dVar5 - (double)pfVar3[10]);
  dVar7 = (double)(float)(dVar4 - (double)pfVar3[9]);
  dVar6 = (double)(float)(dVar6 - (double)pfVar3[0xb]);
  dVar5 = (double)(float)((double)pfVar3[3] * dVar7 + (double)(pfVar3[4] * fVar1));
  dVar4 = (double)(float)((double)pfVar3[6] * dVar7 + (double)(pfVar3[7] * fVar1));
  dVar8 = (double)(float)((double)pfVar3[5] * dVar6 + dVar5);
  dVar9 = (double)(float)((double)pfVar3[8] * dVar6 + dVar4);
  cop_out_float((double)(float)((double)pfVar3[2] * dVar6 +
                               (double)(float)((double)*pfVar3 * dVar7 + (double)(pfVar3[1] * fVar1)
                                              )),(double)*pfVar3,dVar4,(double)pfVar3[8],dVar5,
                (double)pfVar3[5]);
  cop_out_float(dVar8);
  cop_out_float(dVar9);
  bVar2 = (byte)(unaff_GQR0 >> 0x18);
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  if ((unaff_GQR0 & 0x3f000000) != 0) {
    ldexpf(-(bVar2 & 0x3f));
  }
  return;
}

