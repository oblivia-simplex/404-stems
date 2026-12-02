// FUN_68060c94 @ 0x68060c94 (82 bytes)

void FUN_68060c94(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x20) != param_3 || *(int *)(param_1 + 0x24) != param_4) {
    iVar2 = FUN_68060c84(param_1);
    uVar1 = *(undefined1 *)(iVar2 + 0x2e);
    iVar2 = thunk_EXT_FUN_0000e57e
                      (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),uVar1);
    iVar3 = thunk_EXT_FUN_0000e57e(param_3,param_4,uVar1);
    if (iVar2 != iVar3) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(int *)(param_1 + 0x20) = param_3;
    *(int *)(param_1 + 0x24) = param_4;
    FUN_680656a2(param_1);
    return;
  }
  return;
}

