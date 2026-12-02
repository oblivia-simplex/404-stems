// FUN_680731b4 @ 0x680731b4 (104 bytes)

void FUN_680731b4(undefined1 *param_1,int param_2,short *param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x2d) == '\x03') {
    param_1[0x200] = 0;
  }
  else {
    FUN_6807f442(param_1 + 0x200,(int)param_3 + 0x25b);
  }
  iVar1 = DAT_68073418;
  if (*param_3 == 0) {
    *param_1 = 0;
  }
  else if ((int)(*(uint *)(DAT_68073418 + 0x2c) << 0x1e) < 0) {
    *(uint *)(DAT_68073418 + 0x2c) = *(uint *)(DAT_68073418 + 0x2c) & 0xfffffffc | 1;
    FUN_6806ac32(param_1,param_3);
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 2;
  }
  else {
    FUN_6806ac32(param_1,param_3);
  }
  iVar1 = *(int *)(param_3 + 0x104);
  if (iVar1 == 0) {
    iVar1 = 0x40;
  }
  *(int *)(param_1 + 0x210) = iVar1;
  return;
}

