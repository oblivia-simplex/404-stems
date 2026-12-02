// FUN_68010460 @ 0x68010460 (236 bytes)

undefined4 FUN_68010460(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_212 [255];
  undefined1 auStack_113 [255];
  
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_212,param_2,1,uVar1);
  FUN_680a4798(auStack_212);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_212,param_2,0,uVar1);
  FUN_680a4798(auStack_212);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_113,param_1,1,uVar1);
  iVar2 = FUN_680a4720(auStack_113,0);
  if (iVar2 < 0) {
    uVar1 = FUN_680a6c50();
    FUN_6809bb88(auStack_113,param_1,0,uVar1);
    iVar2 = FUN_680a4720(auStack_113,0);
    if (-1 < iVar2) {
      FUN_680a4698();
      uVar1 = FUN_680a6c50();
      FUN_6809bb88(auStack_212,param_2,0,uVar1);
      uVar1 = thunk_FUN_67fd5b90(auStack_113,auStack_212);
      return uVar1;
    }
  }
  else {
    FUN_680a4698();
    uVar1 = FUN_680a6c50();
    FUN_6809bb88(auStack_212,param_2,1,uVar1);
    thunk_FUN_67fd5b90(auStack_113,auStack_212);
    uVar1 = FUN_680a6c50();
    FUN_6809bb88(auStack_113,param_1,0,uVar1);
    FUN_680a4798(auStack_113);
  }
  return 0;
}

