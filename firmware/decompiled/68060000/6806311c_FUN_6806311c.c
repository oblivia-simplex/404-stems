// FUN_6806311c @ 0x6806311c (64 bytes)

undefined4 FUN_6806311c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r3;
  undefined8 uVar4;
  
  uVar4 = FUN_68060c84(param_1,1,param_3,param_1);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if ((((iVar1 == 0) || (*(int *)(iVar1 + 0xaa038) < 1)) ||
      ((iVar3 = *(int *)(iVar1 + 0xaa03c), iVar3 == 0 &&
       (iVar3 = *(int *)(*(int *)(extraout_r3 + 8) + 0x4e4), iVar3 == 0)))) ||
     (((*(int *)(iVar3 + 0x4d4) != 0 && ((int)((uint)*(byte *)(iVar3 + 0x4d0) << 0x1e) < 0)) &&
      (*(int *)(iVar3 + 0x4d8) == *(int *)(iVar1 + 0xaa070))))) {
    uVar2 = 0;
  }
  return uVar2;
}

