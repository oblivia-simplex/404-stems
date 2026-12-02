// FUN_68079fc6 @ 0x68079fc6 (46 bytes)

undefined4 FUN_68079fc6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (((*(int *)(param_1 + 0xaa038) < 1) || (iVar2 = *(int *)(param_1 + 0xaa03c), iVar2 == 0)) ||
     ((*(int *)(iVar2 + 0x4d4) != 0 &&
      (((int)((uint)*(byte *)(iVar2 + 0x4d0) << 0x1e) < 0 &&
       (*(int *)(iVar2 + 0x4d8) == *(int *)(param_1 + 0xaa070))))))) {
    uVar1 = 0;
  }
  return uVar1;
}

