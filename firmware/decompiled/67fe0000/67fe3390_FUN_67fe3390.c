// FUN_67fe3390 @ 0x67fe3390 (98 bytes)

int FUN_67fe3390(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  
  thunk_EXT_FUN_00002f86(*(undefined4 *)(param_1 + 0x1404),1,0xffffffff);
  thunk_EXT_FUN_00002a9e(*(undefined4 *)(param_1 + 0x1408),0xffffffff);
  if ((param_2 < 0x401) && (iVar1 = *(int *)(param_1 + param_2 * 4), iVar1 != 0)) {
    iVar1 = FUN_67fe71be(iVar1,extraout_r1,param_3,param_3 >> 0x1f,param_4);
    if (iVar1 != 0) {
      param_3 = -1;
    }
  }
  thunk_EXT_FUN_00002c04(*(undefined4 *)(param_1 + 0x1408));
  thunk_EXT_FUN_00002e88(*(undefined4 *)(param_1 + 0x1404),1);
  return param_3;
}

