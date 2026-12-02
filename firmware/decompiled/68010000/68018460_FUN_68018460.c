// FUN_68018460 @ 0x68018460 (130 bytes)

void FUN_68018460(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0) {
    return;
  }
  iVar1 = FUN_68084958();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = prm_get(&DAT_82e009d0,2,(int)(short)param_1);
  if (param_2 < 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = prm_get(&DAT_82e009d0,2,(int)(short)param_2);
  }
  if (iVar1 != 2) {
    if (iVar1 == 1) goto LAB_680184ae;
    if (iVar1 != 0) {
      return;
    }
  }
  if (iVar2 == 1) {
    return;
  }
LAB_680184ae:
  FUN_67fdc2c8();
  iVar1 = FUN_680845a8(&DAT_80591800,param_1);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_68095328(&DAT_80591800,0xe,param_1);
  if (iVar1 == 0) {
    FUN_68019e18();
    return;
  }
  return;
}

