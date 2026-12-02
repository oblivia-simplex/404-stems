// FUN_6815bd20 @ 0x6815bd20 (88 bytes)

int FUN_6815bd20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (((iVar2 < 0x200) && (iVar1 = FUN_68039cd0(param_2), -1 < iVar1)) &&
     (iVar1 = FUN_68039c38(param_1,iVar1), iVar1 != 0)) {
    *(int *)(param_1 + 0xc64) = iVar2;
    *(int *)(param_1 + iVar2 * 4 + 0x39c) = iVar1;
    *(undefined4 *)(iVar1 + 0x40) = param_4;
    FUN_680397c8(iVar1,param_3);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    *(undefined4 *)(param_1 + 0xc64) = 0xffffffff;
    return iVar1;
  }
  return 0;
}

