// FUN_6806f1e6 @ 0x6806f1e6 (262 bytes)

int FUN_6806f1e6(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_2 + 4);
  uVar3 = 0;
  if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(iVar1 + 0x4d4) == 0)) {
    iVar2 = 0x27;
  }
  else if ((*(int *)(param_2 + 0x18) != *(int *)(param_1 + 0xaa070)) ||
          (*(int *)(iVar1 + 0x4d8) != *(int *)(param_1 + 0xaa070))) {
    iVar2 = 0x32;
  }
  if ((param_3 != 0) || (iVar2 == 0)) {
    if ((*(int *)(iVar1 + 0x4d4) == 0) ||
       ((-1 < *(int *)(iVar1 + 0x4d0) << 0x1e || (-1 < *(int *)(iVar1 + 0x4d0) << 0x1c)))) {
      iVar2 = 0x27;
    }
    else {
      if ((*(int *)(iVar1 + 0x28c) != 1) &&
         (((*(char *)(param_1 + 0x2d) != '\x02' && (*(char *)(param_1 + 0x2d) != '\x03')) ||
          (*(int *)(iVar1 + 0x28c) != *(int *)(param_1 + 0x1c))))) {
        do {
          iVar4 = param_1 + uVar3 * 0x4e8;
          if (((~*(byte *)(iVar4 + 0x70) & 3) == 0) && (*(int *)(iVar4 + 0x554) == iVar1)) {
            *(undefined4 *)(iVar4 + 0x554) = 0;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x200);
        uVar3 = 0;
        do {
          iVar4 = param_1 + uVar3 * 0x4e0;
          if (((~*(byte *)(iVar4 + 0xa5070) & 3) == 0) && (*(int *)(iVar4 + 0xa554c) == iVar1)) {
            *(undefined4 *)(iVar4 + 0xa554c) = 0;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x10);
      }
      *(int *)(param_1 + 0xaa038) = *(int *)(param_1 + 0xaa038) + -1;
      if ((*(int *)(iVar1 + 0x28c) == 1) ||
         (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
          (*(int *)(iVar1 + 0x28c) == *(int *)(param_1 + 0x1c))))) {
        *(undefined4 *)(param_1 + 0xaa03c) = 0;
        *(undefined4 *)(param_1 + 0xaa040) = 0;
      }
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x4d0) = 0;
      *(undefined4 *)(iVar1 + 0x4d4) = 0;
      *(undefined4 *)(iVar1 + 0x4d8) = 0;
    }
  }
  return iVar2;
}

