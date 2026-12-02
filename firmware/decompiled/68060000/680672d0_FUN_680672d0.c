// FUN_680672d0 @ 0x680672d0 (64 bytes)

int FUN_680672d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_6805859c();
    if (iVar1 == 0) {
      FUN_6807f3a2(param_3,0,param_4);
      *(undefined1 *)(param_3 + 0x1fe) = 0x55;
      *(undefined1 *)(param_3 + 0x1ff) = 0xaa;
      iVar1 = FUN_6805dee0(param_1,param_3,param_4,param_2,1);
    }
    return iVar1;
  }
  return 1;
}

