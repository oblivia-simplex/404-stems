// FUN_67ffb758 @ 0x67ffb758 (108 bytes)

void FUN_67ffb758(byte param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint uVar5;
  
  if (cRam805920d1 != '\x01') {
    return;
  }
  iRam805920d4 = iRam805920d4 + 1;
  if (param_1 < 4) {
    iVar1 = (uint)*(byte *)(param_1 + 0x8022dcc4) * 0x28;
    bVar2 = *(byte *)(iVar1 + -0x7cc4705a);
    uVar3 = (undefined2)(param_2 >> 2);
    *(undefined2 *)(iVar1 + -0x7cc47052) = uVar3;
    uVar5 = *(byte *)(iVar1 + -0x7cc47059) + 1;
    uVar4 = (undefined1)uVar5;
    *(undefined2 *)(iVar1 + -0x7cc47076 + (uint)*(byte *)(iVar1 + -0x7cc47059) * 2) = uVar3;
    if ((uint)bVar2 <= (uVar5 & 0xff)) {
      uVar4 = 0;
    }
    *(undefined1 *)(iVar1 + -0x7cc47059) = uVar4;
  }
  bRam805920d0 = (byte)(1 << (uint)param_1) | bRam805920d0;
  return;
}

