// FUN_6806cb30 @ 0x6806cb30 (56 bytes)

undefined4 FUN_6806cb30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = param_1[0xf], iVar3 != 0)) {
    param_1[0x17] = 0xffffffff;
    *param_1 = 0;
    param_1[1] = iVar3;
    *(undefined2 *)(param_1 + 0x18) = 0;
    bVar2 = *(char *)(iVar3 + 0x2e) - 5;
    *(byte *)(param_1 + 0x21) = bVar2;
    *(short *)((int)param_1 + 0x62) = (short)(1 << (uint)bVar2) + -1;
    param_1[0x16] = 0xffffffff;
    uVar1 = FUN_6806c900(param_1,param_2,0);
    return uVar1;
  }
  return 10;
}

