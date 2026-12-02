// FUN_68083502 @ 0x68083502 (138 bytes)

int FUN_68083502(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack00000000;
  undefined1 auStack_2b0 [512];
  undefined1 auStack_b0 [152];
  
  uStack00000000 = param_4;
  FUN_68091c00(auStack_b0);
  thunk_EXT_FUN_0000e644(auStack_2b0,param_3);
  FUN_68091c48(auStack_b0,auStack_2b0);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 < 0x200) {
    FUN_680b1aa0(auStack_b0,0);
    iVar1 = FUN_68039c20(param_1,param_2);
    iVar2 = 0;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0xc64) = iVar3;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(int *)(param_1 + iVar3 * 4 + 0x39c) = iVar1;
      FUN_680397c8(iVar1,auStack_b0);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      *(undefined4 *)(param_1 + 0xc64) = 0xffffffff;
      iVar2 = iVar1;
    }
  }
  else {
    iVar2 = 0;
  }
  FUN_68091be0(auStack_b0);
  return iVar2;
}

