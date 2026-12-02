// FUN_6806acea @ 0x6806acea (68 bytes)

int FUN_6806acea(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = DAT_6806aeb0;
  iVar4 = 0;
  local_20 = param_3;
  local_1c = param_4;
  for (iVar3 = 0; *(char *)(param_2 + iVar3) != '\0'; iVar3 = iVar3 + (short)local_20) {
    uVar2 = (**(code **)(iVar1 + 0x14))(param_2 + iVar3,param_1);
    FUN_6805519c(uVar2,&local_20,&local_1c);
    iVar4 = iVar4 + 1;
    param_1 = (undefined2 *)((int)param_1 + ((int)(short)local_1c & 0xfffffffeU));
  }
  *param_1 = 0;
  return iVar4;
}

