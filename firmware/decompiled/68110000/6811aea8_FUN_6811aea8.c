// FUN_6811aea8 @ 0x6811aea8 (136 bytes)

void FUN_6811aea8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0) {
    param_2 = -1;
  }
  else if (param_1[0x2b] <= param_2) {
    param_2 = -1;
  }
  iVar2 = param_1[0x2f];
  if (iVar2 == param_2) {
    return;
  }
  iVar1 = param_1[0x158];
  if ((param_2 < iVar1) && (iVar1 <= iVar2)) {
    (**(code **)(*param_1 + 0x94))(param_1,iVar2);
  }
  else {
    param_1[0x2f] = param_2;
    iVar2 = param_1[0x30];
    if (param_2 < param_1[0x30]) {
      param_1[0x30] = param_2;
      iVar2 = param_2;
    }
    if (param_1[0x31] < param_2) {
      param_1[0x31] = param_2;
    }
    if (param_2 < iVar1) {
      param_1[0x30] = param_2;
      param_1[0x31] = param_2;
    }
    else if (iVar2 < iVar1) {
      param_1[0x30] = iVar1;
    }
  }
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

