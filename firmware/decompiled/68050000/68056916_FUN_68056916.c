// FUN_68056916 @ 0x68056916 (80 bytes)

int FUN_68056916(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_40;
  undefined1 auStack_3c [16];
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  iVar1 = FUN_680564b4(param_1,&local_40,0);
  if ((iVar1 == 0) && (iVar1 = FUN_68056526(local_40), iVar1 == 0)) {
    local_2c = param_4;
    uStack_28 = param_2;
    local_24 = param_3;
    iVar2 = thunk_EXT_FUN_00005f1e(local_40,auStack_3c);
    if (-1 < iVar2) {
      *param_6 = iVar2;
    }
    iVar3 = FUN_68056568(local_40);
    if (-1 < iVar2) {
      iVar1 = iVar3;
    }
  }
  return iVar1;
}

