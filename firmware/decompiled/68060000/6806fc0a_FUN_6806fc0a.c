// FUN_6806fc0a @ 0x6806fc0a (118 bytes)

undefined4 FUN_6806fc0a(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x22c);
  if (0 < *(int *)(iVar3 + 0xaa038)) {
    uVar2 = 0;
    do {
      iVar1 = iVar3 + uVar2 * 0x4e0;
      if (((((~*(byte *)(iVar1 + 0xa5070) & 3) == 0) && (*(int *)(iVar1 + 0xa5544) != 0)) &&
          ((int)((uint)*(byte *)(iVar1 + 0xa5540) << 0x1e) < 0)) &&
         (((*(int *)(iVar1 + 0xa5548) != *(int *)(iVar3 + 0xaa070) &&
           (iVar3 == *(int *)(iVar1 + 0xa52f4))) &&
          ((*(int *)(param_1 + 0x23c) == *(int *)(iVar1 + 0xa5304) &&
           (*(short *)(param_1 + 0x240) == *(short *)(iVar1 + 0xa5308))))))) {
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x10);
  }
  return 0;
}

