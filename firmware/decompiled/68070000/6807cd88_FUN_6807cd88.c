// FUN_6807cd88 @ 0x6807cd88 (108 bytes)

undefined4 FUN_6807cd88(int param_1,uint param_2,int param_3)

{
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 == 0) || (param_2 < 2)) ||
     (*(int *)(*(int *)(param_1 + 0x34) + 0x48) + 2U <= param_2)) {
    uVar1 = 10;
  }
  else if (param_3 == -1) {
    FUN_6807cd64(param_1 + 8);
    FUN_6807cd64(param_1 + 0x10);
    FUN_6807cd64(param_1 + 0x18);
    FUN_6807cd64(*(undefined4 *)(extraout_r3_00 + 0x30));
  }
  else {
    FUN_6807cd72(param_1 + 8,param_3);
    FUN_6807cd72(param_1 + 0x10,param_3);
    FUN_6807cd72(param_1 + 0x18,param_3);
    FUN_6807cd72(*(undefined4 *)(extraout_r3 + 0x30),param_3);
  }
  return uVar1;
}

