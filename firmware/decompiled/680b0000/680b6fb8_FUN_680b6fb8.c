// FUN_680b6fb8 @ 0x680b6fb8 (80 bytes)

void FUN_680b6fb8(int *param_1,undefined4 param_2)

{
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = *(short *)(param_1[1] + 8) + -1;
  iStack_14 = *(short *)(param_1[1] + 10) + -1;
  (**(code **)(*param_1 + 0x24))(param_1,auStack_28);
  (**(code **)(*param_1 + 0xc))(param_1,param_2);
  (**(code **)(*param_1 + 0xc0))(param_1,&uStack_20);
  (**(code **)(*param_1 + 0x1c))(param_1,auStack_28);
  return;
}

