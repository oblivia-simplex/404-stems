// FUN_68152b58 @ 0x68152b58 (62 bytes)

undefined4 FUN_68152b58(int *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  
  if (param_2 == 0) {
    iVar1 = *param_1;
    if (iVar1 < 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_680a4720(param_2,0);
    *param_1 = iVar1;
    if (iVar1 < 0) {
      return 0;
    }
  }
  FUN_68096bf0(iVar1,auStack_30);
  return local_28;
}

