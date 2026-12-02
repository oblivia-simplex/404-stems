// FUN_68016b00 @ 0x68016b00 (142 bytes)

undefined4 FUN_68016b00(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_212 [255];
  undefined1 auStack_113 [255];
  
                    /* "B:/tmp.SMP" */
  FUN_680a4798(s_B__tmp_SMP_8023c445);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_212,param_2,0,uVar1);
  thunk_FUN_67fd5b90(auStack_212,s_B__tmp_SMP_8023c445);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_113,param_1,0,uVar1);
  iVar2 = FUN_680a4720(auStack_113,0);
  if (-1 < iVar2) {
    FUN_680a4698();
    uVar1 = FUN_680a6c50();
    FUN_6809bb88(auStack_212,param_2,0,uVar1);
    thunk_FUN_67fd5b90(auStack_113,auStack_212);
                    /* "B:/tmp.SMP" */
    thunk_FUN_67fd5b90(s_B__tmp_SMP_8023c445,auStack_113);
  }
  return 0;
}

