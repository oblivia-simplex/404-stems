// thunk_FUN_68057d52 @ 0x67ffa4b4 (4 bytes)

int thunk_FUN_68057d52(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_214 [516];
  
  iVar1 = FUN_68053ff0();
  if (iVar1 == 0) {
    iVar1 = FUN_68058206(param_1,param_2,param_3,auStack_214,0x200);
    if (iVar1 == 0) {
      iVar1 = FUN_68054008(param_1);
    }
    else {
      FUN_68054008(param_1);
    }
  }
  return iVar1;
}

