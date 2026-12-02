// FUN_680571b8 @ 0x680571b8 (152 bytes)

void FUN_680571b8(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [8];
  uint local_30;
  uint local_2c;
  
  iVar1 = FUN_68053f7a(param_1,auStack_38);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(param_2 + 0xc) / local_2c;
    *param_3 = *(undefined1 *)(param_2 + 0x11);
    param_3[1] = *(undefined1 *)(param_2 + 0x10);
    *(short *)(param_3 + 2) = (short)(uVar2 / local_30);
    if (0x3ff < (uVar2 / local_30 & 0xffff)) {
      *(undefined2 *)(param_3 + 2) = 0x3ff;
    }
    param_3[4] = (char)uVar2 - (char)local_30 * (char)(uVar2 / local_30);
    param_3[5] = ((char)*(uint *)(param_2 + 0xc) -
                 (char)local_2c * (char)(*(uint *)(param_2 + 0xc) / local_2c)) + '\x01';
    uVar2 = (*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x14)) - 1;
    uVar3 = uVar2 / local_2c;
    *(short *)(param_3 + 6) = (short)(uVar3 / local_30);
    if (0x3ff < (uVar3 / local_30 & 0xffff)) {
      *(undefined2 *)(param_3 + 6) = 0x3ff;
    }
    param_3[8] = (char)uVar3 - (char)local_30 * (char)(uVar3 / local_30);
    param_3[9] = ((char)uVar2 - (char)local_2c * (char)(uVar2 / local_2c)) + '\x01';
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_2 + 0x14);
  }
  return;
}

