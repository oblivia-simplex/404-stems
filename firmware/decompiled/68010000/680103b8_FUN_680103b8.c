// FUN_680103b8 @ 0x680103b8 (162 bytes)

int FUN_680103b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_319 [127];
  undefined1 auStack_21a [255];
  undefined1 auStack_11b [255];
  
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_11b,param_1,0,uVar1);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_21a,param_2,0,uVar1);
  thunk_EXT_FUN_0000f4a8(auStack_319,auStack_21a);
  iVar2 = thunk_EXT_FUN_0000f562();
  *(undefined2 *)((int)auStack_319 + iVar2) = 0x7e;
  FUN_680a4798(auStack_319);
  iVar2 = FUN_68022310(auStack_11b,auStack_319,param_3,param_4,0);
  if (-1 < iVar2) {
    FUN_680a4798(auStack_21a);
    thunk_FUN_67fd5b90(auStack_319,auStack_21a);
    return iVar2;
  }
  iVar2 = (*param_4)();
  iVar3 = -0x3f;
  if (iVar2 != 0) {
    iVar3 = -0x75;
  }
  return iVar3;
}

