// FUN_68012898 @ 0x68012898 (162 bytes)

int FUN_68012898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                code *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_31d [127];
  undefined1 auStack_21e [255];
  undefined1 auStack_11f [255];
  
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_11f,param_1,0,uVar1);
  FUN_6809bb88(auStack_21e,param_2,0,param_3);
  thunk_EXT_FUN_0000f4a8(auStack_31d,auStack_21e);
  iVar2 = thunk_EXT_FUN_0000f562();
  *(undefined2 *)((int)auStack_31d + iVar2) = 0x7e;
  FUN_680a4798(auStack_31d);
  iVar2 = FUN_68022310(auStack_11f,auStack_31d,param_4,param_5,0);
  if (-1 < iVar2) {
    FUN_680a4798(auStack_21e);
    thunk_FUN_67fd5b90(auStack_31d,auStack_21e);
    return iVar2;
  }
  iVar2 = (*param_5)();
  iVar3 = -0x3f;
  if (iVar2 != 0) {
    iVar3 = -0x75;
  }
  return iVar3;
}

