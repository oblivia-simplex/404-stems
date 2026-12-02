// FUN_680e7b00 @ 0x680e7b00 (252 bytes)

void FUN_680e7b00(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1[0x41] == 3) {
    iVar1 = 0;
  }
  else if (param_1[0x4a] == 3) {
    iVar1 = 1;
  }
  else if (param_1[0x53] == 3) {
    iVar1 = 2;
  }
  else if (param_1[0x5c] == 3) {
    iVar1 = 3;
  }
  else if (param_1[0x65] == 3) {
    iVar1 = 4;
  }
  else if (param_1[0x6e] == 3) {
    iVar1 = 5;
  }
  else if (param_1[0x77] == 3) {
    iVar1 = 6;
  }
  else if (param_1[0x80] == 3) {
    iVar1 = 7;
  }
  else if (param_1[0x89] == 3) {
    iVar1 = 8;
  }
  else if (param_1[0x92] == 3) {
    iVar1 = 9;
  }
  else if (param_1[0x9b] == 3) {
    iVar1 = 10;
  }
  else if (param_1[0xa4] == 3) {
    iVar1 = 0xb;
  }
  else if (param_1[0xad] == 3) {
    iVar1 = 0xc;
  }
  else if (param_1[0xb6] == 3) {
    iVar1 = 0xd;
  }
  else if (param_1[0xbf] == 3) {
    iVar1 = 0xe;
  }
  else {
    iVar1 = 0x10;
    if (param_1[200] == 3) {
      iVar1 = 0xf;
    }
  }
  param_2 = param_2 | (int)param_2 >> 0x1f;
  if (iVar1 <= (int)param_2) {
    param_2 = iVar1 - 1;
  }
  if (param_1[0x2d] != param_2) {
    if (param_1[param_2 * 9 + 0x47] == 0) {
      return;
    }
    (**(code **)(*param_1 + 0xd8))(param_1);
    if ((char)param_1[0x25] != '\0') {
      *(undefined1 *)((int)param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x1e) = 1;
    return;
  }
  return;
}

