// FUN_6806c8ce @ 0x6806c8ce (50 bytes)

undefined4 FUN_6806c8ce(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int local_c;
  
  if (*(int *)(param_1 + 0x5c) == -1) {
    uVar1 = 0x10;
  }
  else {
    local_c = param_4;
    uVar1 = FUN_6807eb02(*(undefined4 *)(param_1 + 4),param_1 + 100,*(int *)(param_1 + 0x5c),
                         *(undefined2 *)(param_1 + 0x60),0x20,&local_c,0);
    if (local_c != 0x20) {
      uVar1 = 0x11;
    }
  }
  return uVar1;
}

