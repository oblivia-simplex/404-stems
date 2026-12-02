// FUN_6813ff40 @ 0x6813ff40 (108 bytes)

undefined4 *
FUN_6813ff40(undefined4 *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_4;
  uVar1 = thunk_EXT_FUN_0000f562(iVar3);
  if ((((param_2 == 0) && (uVar2 = thunk_EXT_FUN_0000f562(*param_1), uVar1 <= param_6)) &&
      (param_5 == 0)) && (uVar2 <= param_3)) {
    FUN_6809aee8(param_1,0,0xffffffff,iVar3,uVar1);
    return param_1;
  }
  if (uVar1 - param_5 < param_6) {
    param_6 = uVar1 - param_5;
  }
  FUN_6809aee8(param_1,param_2,param_3,iVar3 + param_5,param_6);
  return param_1;
}

