// FUN_680396b8 @ 0x680396b8 (70 bytes)

void FUN_680396b8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_6809da98(param_1 + 1);
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x14))(param_1,param_2,uVar1);
  }
  FUN_6809e730(param_1 + 1,param_2,uVar1);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

