// FUN_68070614 @ 0x68070614 (344 bytes)

int FUN_68070614(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_520 [520];
  int iStack_318;
  int iStack_2f0;
  undefined1 auStack_2c5 [541];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [128];
  undefined1 auStack_20 [12];
  
  if ((param_2 & 0xf7) == 0) {
    return 10;
  }
  if (((int)(param_2 << 0x1b) < 0) &&
     ((*(int *)(*(int *)(param_1 + 8) + 0xaa080) << 0xc < 0 ||
      (((int)(param_3 << 0x1e) < 0 && (-1 < (int)(param_3 << 0x1c))))))) {
    param_3 = param_3 & 0xffffffbf;
  }
  if ((((param_2 & 7) != 0) || (((int)(param_2 << 0x1b) < 0 && (param_3 != 2)))) &&
     ((int)((uint)*(ushort *)(*(int *)(param_1 + 8) + 0xaa088) << 0x17) < 0)) {
    return 0xb;
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') {
    iVar1 = FUN_67ff9a24(auStack_a8,auStack_20,auStack_520,param_1,param_2);
  }
  else {
    iVar1 = FUN_680704d8();
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(auStack_520,0);
  if (iVar1 == 0) {
    iStack_2f0 = (*(uint *)(param_1 + 0x20) >> 0x10) + (*(uint *)(param_1 + 0x20) & 0xffff);
    if (iStack_318 << 0x1b < 0) {
      iStack_2f0 = iStack_2f0 + 1;
    }
    if (*(char *)(*(int *)(param_1 + 8) + 0x2d) != '\x03') {
      iVar1 = thunk_FUN_6807f4b2(auStack_2c5,&DAT_6806fea8);
      if ((iVar1 == 0) || (iVar1 = thunk_FUN_6807f4b2(auStack_2c5,&DAT_6806fea4), iVar1 == 0)) {
        iVar1 = 0x1c;
        goto LAB_68070758;
      }
    }
    if ((param_2 & 6) == 0) {
      if ((param_2 & 1) == 0) {
        if ((int)(param_2 << 0x1b) < 0) {
          iVar1 = FUN_68073394(param_1,auStack_520,auStack_a8,param_2,param_3);
        }
        else if ((int)(param_2 << 0x1a) < 0) {
          iVar1 = FUN_68070346(param_1,auStack_520,auStack_a8,param_2);
        }
        else if ((int)(param_2 << 0x19) < 0) {
          iVar1 = FUN_68070408(param_1,auStack_520,auStack_a8);
        }
        else if ((int)(param_2 << 0x18) < 0) {
          if (iStack_318 << 0x1b < 0) {
            iVar1 = FUN_6807985c(*(undefined4 *)(param_1 + 8),auStack_520);
          }
          else {
            iVar1 = 0x14;
          }
        }
        else {
          iVar1 = 10;
        }
      }
      else {
        iVar1 = FUN_6807024c(param_1,auStack_520,auStack_a8);
      }
    }
    else {
      iVar1 = FUN_68073310(param_1,auStack_520,param_2,param_3);
    }
  }
  else {
    iVar1 = 0x31;
  }
LAB_68070758:
  FUN_6807e12e(auStack_a0);
  return iVar1;
}

