// FUN_680bb520 @ 0x680bb520 (98 bytes)

void FUN_680bb520(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
  if (param_1[0x69e] != iVar2) {
    sVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar3 = prm_get(&DAT_82e009d0,0x67,(int)sVar1);
    param_1[0x69c] = iVar3;
    sVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar3 = prm_get(&DAT_82e009d0,0x68,(int)sVar1);
    param_1[0x69d] = iVar3;
    FUN_680bb9c0(param_1);
  }
  param_1[0x69e] = iVar2;
  return;
}

