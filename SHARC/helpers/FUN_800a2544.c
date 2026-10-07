
int FUN_800a2544(double param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  if ((DAT_80146a20 <= param_1) && (iVar1 = -1, param_1 < DAT_80146a28)) {
    bVar2 = DAT_80146a30 <= param_1;
    if (bVar2) {
      param_1 = param_1 - DAT_80146a30;
    }
    iVar1 = (int)param_1;
    if (bVar2) {
      iVar1 = iVar1 + -0x80000000;
    }
  }
  return iVar1;
}

