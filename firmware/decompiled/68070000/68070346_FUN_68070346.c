// FUN_68070346 @ 0x68070346 (194 bytes)

int FUN_68070346(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  if ((param_4 < 0) && (*(char *)(*(int *)(param_1 + 8) + 0x2d) != '\x03')) {
    *(undefined1 *)(param_2 + 600) = *(undefined1 *)(param_1 + 0x24);
    *(undefined1 *)(param_2 + 0x259) = *(undefined1 *)(param_1 + 0x25);
    *(undefined1 *)(param_2 + 0x25a) = *(undefined1 *)(param_1 + 0x26);
    if ((*(byte *)(param_3 + 0x70) & 0x18) == 0) {
      iVar1 = FUN_6806d7c0(param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    else {
      FUN_6806abe0(param_2 + 0x25b,&uStack_24);
      FUN_6806acea(param_2,&uStack_24);
    }
  }
  auStack_2c[0] = 0;
  uVar3 = *(undefined4 *)(param_2 + 0x22c);
  *(undefined4 *)(param_1 + 4) = 0;
  if ((int)((uint)*(byte *)(param_2 + 0x208) << 0x1b) < 0) {
    iVar1 = FUN_6806e1b0(param_2,auStack_2c);
    if (iVar1 == 0) {
      iVar1 = FUN_6806e126(uVar3,param_2);
      if (iVar1 == 0) {
        iVar1 = 0x15;
      }
      else {
        *(undefined4 *)(iVar1 + 0x4dc) = auStack_2c[0];
        iVar2 = FUN_68072ee6(uVar3);
        if (iVar2 == 0) {
          iVar1 = 0x16;
        }
        else {
          *(int *)(iVar2 + 4) = iVar1;
          FUN_68072ecc();
          *(int *)(param_1 + 4) = iVar2;
          *(int *)(*(int *)(param_1 + 8) + 0xaa034) = *(int *)(*(int *)(param_1 + 8) + 0xaa034) + 1;
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = 0x31;
    }
  }
  else {
    iVar1 = 0x14;
  }
  return iVar1;
}

