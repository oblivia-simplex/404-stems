// FUN_6811ad68 @ 0x6811ad68 (196 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_6811ad68(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_30;
  undefined1 auStack_2c [16];
  
  if (param_1[0x15a] != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x130))(param_1,(int)param_1 + 0x45d,param_1[0x2c]);
  *(undefined1 *)((int)param_1 + 0x55d) = 0;
  uVar1 = thunk_EXT_FUN_0000f4a8(0x80cfea9a,0x82fdcdfc);
  iVar2 = thunk_EXT_FUN_0000f54c(uVar1,0x2f);
  iVar3 = thunk_EXT_FUN_0000f562(0x80cfea9a);
  if (iVar2 != iVar3 + -0x7f301567) {
    iVar2 = thunk_EXT_FUN_0000f562(0x80cfea9a);
    *(undefined2 *)(iVar2 + -0x7f301566) = 0x2f;
  }
  thunk_EXT_FUN_0000f636(0x80cfea9a,(int)param_1 + 0x45d);
  uRam80cfeb99 = 0;
  iVar2 = thunk_FUN_6809a84c();
  if (iVar2 == 0) {
    if (param_3 == 0) {
      FUN_67ffb820(0x80cfea9a,0);
      (*(code *)&LAB_0001ba80)(0x202b9100,0x20);
      return;
    }
    puStack_30 = auStack_2c;
    auStack_2c[0] = 0;
    thunk_EXT_FUN_0000f562(0x80cfea9a);
    FUN_6809aee8(&puStack_30,0,_DAT_80217774,0x80cfea9a);
    FUN_6801ce78(&puStack_30);
    FUN_68099550(&puStack_30);
    return;
  }
  FUN_680717b2(iVar2,0);
  FUN_68082e16();
  return;
}

