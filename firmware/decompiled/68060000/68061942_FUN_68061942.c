// FUN_68061942 @ 0x68061942 (122 bytes)

undefined4 FUN_68061942(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (*(int *)(param_1 + 0x22c) != 0)) {
    *param_2 = 0;
    iVar1 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x22c);
      if ((((~*(byte *)(iVar2 + iVar1 * 0x4e8 + 0x70) & 3) == 0) &&
          (*(int *)(iVar2 + iVar1 * 0x4e8 + 0x2f4) == iVar2)) &&
         ((*(int *)(iVar2 + iVar1 * 0x4e8 + 0x304) == *(int *)(param_1 + 0x23c) &&
          (*(short *)(iVar2 + iVar1 * 0x4e8 + 0x308) == *(short *)(param_1 + 0x240))))) {
        *param_2 = iVar1 * 0x4e8 + 200 + iVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x200);
    return 0;
  }
  return 10;
}

