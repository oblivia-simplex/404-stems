// FUN_68039848 @ 0x68039848 (70 bytes)

void FUN_68039848(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_6809b1f0(param_1 + 1);
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x14))(param_1,uVar1,param_2);
  }
  FUN_6809e730(param_1 + 1,uVar1,param_2);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

