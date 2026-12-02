// FUN_6807e264 @ 0x6807e264 (74 bytes)

undefined4 FUN_6807e264(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((((param_1 == 0) || (param_3 < 2)) ||
      (uVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x48) + 2, uVar1 <= param_3)) ||
     (((param_4 < 2 || (uVar1 <= param_4)) || (param_4 < param_3)))) {
    uVar2 = 10;
  }
  else {
    *(int *)(param_1 + 8) = param_2;
    *(uint *)(param_1 + 0xc) = param_3;
    param_2 = (param_4 - param_3) + param_2;
    *(int *)(param_1 + 0x10) = param_2;
    *(uint *)(param_1 + 0x14) = param_4;
    FUN_6807cd72(param_1 + 0x18,param_2);
    FUN_6807cd72(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x10));
  }
  return uVar2;
}

