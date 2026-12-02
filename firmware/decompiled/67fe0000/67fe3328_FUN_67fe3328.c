// FUN_67fe3328 @ 0x67fe3328 (98 bytes)

undefined4 FUN_67fe3328(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  thunk_EXT_FUN_00002f86(*(undefined4 *)(param_1 + 0x1404),1,0xffffffff);
  thunk_EXT_FUN_00002a9e(*(undefined4 *)(param_1 + 0x1408),0xffffffff);
  if (param_2 < 0x401) {
    if (*(int *)(param_1 + param_2 * 4) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_67fe4a0a(param_3,1,param_4);
    }
  }
  thunk_EXT_FUN_00002c04(*(undefined4 *)(param_1 + 0x1408));
  thunk_EXT_FUN_00002e88(*(undefined4 *)(param_1 + 0x1404),1);
  return uVar1;
}

