// FUN_680c4310 @ 0x680c4310 (152 bytes)

void FUN_680c4310(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_10;
  undefined1 auStack_c [4];
  
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = *param_2;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  FUN_68035590(0x82e02518,(undefined4 *)(param_1 + 0x14),auStack_c,&local_10);
  if (local_10 < 10) {
    *(undefined4 *)(param_1 + 4) = 1;
    return;
  }
  if (local_10 < 100) {
    *(undefined4 *)(param_1 + 4) = 2;
    return;
  }
  if (local_10 < 1000) {
    *(undefined4 *)(param_1 + 4) = 3;
    return;
  }
  if (local_10 < 10000) {
    *(undefined4 *)(param_1 + 4) = 4;
    return;
  }
  if (local_10 < 100000) {
    *(undefined4 *)(param_1 + 4) = 5;
    return;
  }
  if (local_10 < 1000000) {
    *(undefined4 *)(param_1 + 4) = 6;
    return;
  }
  uVar1 = 8;
  if (local_10 < 10000000) {
    uVar1 = 7;
  }
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

