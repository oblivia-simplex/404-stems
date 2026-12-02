// FUN_68073394 @ 0x68073394 (132 bytes)

void FUN_68073394(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = *(int *)(param_1 + 8);
  if ((param_4 < 0) && (*(char *)(iVar2 + 0x2d) != '\x03')) {
    *(undefined1 *)(param_2 + 600) = *(undefined1 *)(param_1 + 0x24);
    *(undefined1 *)(param_2 + 0x259) = *(undefined1 *)(param_1 + 0x25);
    *(undefined1 *)(param_2 + 0x25a) = *(undefined1 *)(param_1 + 0x26);
    if ((*(byte *)(param_3 + 0x70) & 0x18) == 0) {
      iVar1 = FUN_6806d7c0(param_3);
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      FUN_6806abe0(param_2 + 0x25b,&uStack_28);
      FUN_6806acea(param_2,&uStack_28);
    }
  }
  iVar1 = FUN_6806315c(param_2,param_3,param_5,param_1);
  if (iVar1 == 0) {
    *(int *)(iVar2 + 0xaa030) = *(int *)(iVar2 + 0xaa030) + 1;
  }
  return;
}

