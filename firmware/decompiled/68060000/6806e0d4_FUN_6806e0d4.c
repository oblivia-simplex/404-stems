// FUN_6806e0d4 @ 0x6806e0d4 (74 bytes)

undefined4 FUN_6806e0d4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (((param_1 != 0) && (iVar1 = FUN_68072e3e(), iVar1 != 0)) &&
     (((*(int *)(iVar1 + 0xaa038) < 1 ||
       ((iVar2 = *(int *)(iVar1 + 0xaa03c), iVar2 == 0 &&
        (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x4dc), iVar2 == 0)))) ||
      ((*(int *)(iVar2 + 0x4d4) != 0 &&
       (((int)((uint)*(byte *)(iVar2 + 0x4d0) << 0x1e) < 0 &&
        (*(int *)(iVar2 + 0x4d8) == *(int *)(iVar1 + 0xaa070))))))))) {
    uVar3 = 0;
  }
  return uVar3;
}

