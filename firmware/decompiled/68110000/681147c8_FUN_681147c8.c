// FUN_681147c8 @ 0x681147c8 (64 bytes)

int FUN_681147c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2b4 [512];
  undefined1 auStack_b4 [156];
  
  FUN_6808d860(100);
                    /* "FURU WORK3" */
  FUN_68080418(param_1,s_FURU_WORK3_68114808,1,1);
  iVar2 = param_1 + 0x38;
  FUN_6808a910(iVar2,2,1);
  FUN_68091c00(auStack_b4);
  thunk_EXT_FUN_0000e644(auStack_2b4,0x68114814);
  FUN_68091c48(auStack_b4,auStack_2b4);
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 < 0x200) {
    FUN_680b1aa0(auStack_b4,0);
    iVar1 = FUN_68039c20(iVar2,0x80058259);
    iVar4 = 0;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0xc9c) = iVar3;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(int *)(iVar2 + iVar3 * 4 + 0x39c) = iVar1;
      FUN_680397c8(iVar1,auStack_b4);
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      *(undefined4 *)(param_1 + 0xc9c) = 0xffffffff;
      iVar4 = iVar1;
    }
  }
  else {
    iVar4 = 0;
  }
  FUN_68091be0(auStack_b4);
  return iVar4;
}

