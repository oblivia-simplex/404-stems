// FUN_680d3368 @ 0x680d3368 (198 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d3368(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 == 0x13) {
    param_2 = 0x10;
  }
  if (*(int *)(param_1 + 0x28) != param_2) {
    uVar3 = 0xff0000;
    if (param_2 == 0x10) {
      uVar3 = 0xffffff;
    }
    func_0x68142cc8(*(undefined1 *)(param_2 * 4 + -0x7fdf6e84),uVar3);
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)(param_1 + param_2 * 4 + 0x38) = 0x3c;
    *(undefined2 *)(param_1 + 0x34) = 0x100;
    *(undefined4 *)*puVar5 = 0x1041f004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 4;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 0x12080004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 0x11001004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 0x5e010004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined2 *)puVar5[1] = 0xf705;
    pbVar2 = (byte *)puVar5[1];
    iVar4 = 4;
    thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
    do {
      do {
        iVar1 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar1 << 8);
      iVar4 = iVar4 + -1;
      _DAT_4018c01c = (uint)*pbVar2;
      pbVar2 = pbVar2 + 1;
    } while (iVar4 != 0);
    thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
    return;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 0x30) = param_3;
  if (param_3 == 0x7f) {
    if (*(char *)(param_1 + 0x35) != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  return;
}

