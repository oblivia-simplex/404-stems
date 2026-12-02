// FUN_68081da8 @ 0x68081da8 (138 bytes)

void FUN_68081da8(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
  }
  iVar1 = (param_4 - param_2) + 1;
  iVar2 = (param_5 - param_3) + 1;
  FUN_6809e710(param_1 + 1,param_2,param_3);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,iVar2);
  }
  FUN_6809e730(param_1 + 1,iVar1,iVar2);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

