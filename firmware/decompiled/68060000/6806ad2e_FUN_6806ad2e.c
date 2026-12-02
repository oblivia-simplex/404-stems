// FUN_6806ad2e @ 0x6806ad2e (78 bytes)

int FUN_6806ad2e(undefined2 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = DAT_6806aeb0;
  iVar5 = 0;
  iVar6 = *param_2;
  local_28 = param_3;
  local_24 = param_4;
  for (iVar4 = 0;
      (*(char *)(iVar6 + iVar4) != '\0' && (uVar3 = iVar6 + iVar4, uVar3 < (uint)param_2[1]));
      iVar4 = iVar4 + (short)local_28) {
    uVar2 = (**(code **)(iVar1 + 0x14))(uVar3,param_1);
    FUN_6805519c(uVar2,&local_28,&local_24);
    iVar5 = iVar5 + 1;
    param_1 = (undefined2 *)((int)param_1 + ((int)(short)local_24 & 0xfffffffeU));
  }
  *param_1 = 0;
  return iVar5;
}

