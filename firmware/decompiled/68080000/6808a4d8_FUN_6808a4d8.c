// FUN_6808a4d8 @ 0x6808a4d8 (136 bytes)

int FUN_6808a4d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2b4 [512];
  undefined1 auStack_b4 [152];
  
  FUN_68091c00(auStack_b4);
  thunk_EXT_FUN_0000e644(auStack_2b4,param_4);
  FUN_68091c48(auStack_b4,auStack_2b4);
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 < 0x200) {
    FUN_680b1aa0(auStack_b4,0);
    iVar1 = FUN_68039c20(param_1,param_3);
    iVar3 = 0;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0xc64) = iVar2;
      *(undefined4 *)(iVar1 + 0x40) = param_2;
      *(int *)(param_1 + iVar2 * 4 + 0x39c) = iVar1;
      FUN_680397c8(iVar1,auStack_b4);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      *(undefined4 *)(param_1 + 0xc64) = 0xffffffff;
      iVar3 = iVar1;
    }
  }
  else {
    iVar3 = 0;
  }
  FUN_68091be0(auStack_b4);
  return iVar3;
}

