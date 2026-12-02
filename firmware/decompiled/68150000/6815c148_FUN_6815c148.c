// FUN_6815c148 @ 0x6815c148 (86 bytes)

void FUN_6815c148(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0xbc4) = param_2;
  if (*(int *)(param_1 + 0xbd0) != 0) {
    FUN_6809e3e0();
    thunk_FUN_680a8768();
    param_2 = *(int *)(param_1 + 0xbc4);
    *(undefined4 *)(param_1 + 0xbd0) = 0;
  }
  if (param_2 != 0) {
    uVar1 = FUN_6809e5d4(0xb4);
    uVar1 = FUN_6809e3a0(uVar1,param_2);
    *(undefined4 *)(param_1 + 0xbd0) = uVar1;
  }
  *(undefined4 *)(param_1 + 0xbc8) = param_3;
  *(undefined4 *)(param_1 + 0xbcc) = param_4;
  FUN_68091d68(param_1 + 0x19c,param_5,0x200);
  return;
}

