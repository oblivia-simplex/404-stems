// FUN_67ff87a2 @ 0x67ff87a2 (252 bytes)

int FUN_67ff87a2(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 10;
  }
  iVar1 = FUN_67ff8192();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_67ff81cc(param_1);
  *(undefined4 *)(param_1 + 0xaa138) = 0;
  if (iVar1 == 7) {
    iVar1 = FUN_680609c0(param_1);
  }
  if (iVar1 == 0) {
    pbVar2 = (byte *)FUN_680596bc(*(undefined4 *)(param_1 + 0xaa114));
    if (pbVar2 == (byte *)0x0) {
      iVar1 = FUN_67ff8144(param_1,1);
      if (iVar1 != 0) goto LAB_67ff8892;
    }
    else {
      if ((*pbVar2 & 1) == 0) {
        uVar3 = *(uint *)(param_1 + 0xaa088) & 0xfffffcff;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0xaa088) | 0x300;
      }
      *(uint *)(param_1 + 0xaa088) = uVar3;
      if ((int)((uint)*pbVar2 << 0x1d) < 0) {
        uVar3 = *(uint *)(param_1 + 0xaa088) | 0xc00;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0xaa088) & 0xfffff3ff;
      }
      *(uint *)(param_1 + 0xaa088) = uVar3;
      if ((int)((uint)*pbVar2 << 0x1e) < 0) {
        *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) | 0x10;
        *(undefined4 *)(param_1 + 0xaa11c) = *(undefined4 *)(pbVar2 + 0x24);
      }
      else {
        *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) & 0xffffffef;
      }
      if ((int)((uint)*pbVar2 << 0x1c) < 0) {
        uVar3 = *(uint *)(param_1 + 0xaa088) | 0x20;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0xaa088) & 0xffffffdf;
      }
      *(uint *)(param_1 + 0xaa088) = uVar3;
    }
    iVar1 = FUN_67ff8278(param_1);
    if (iVar1 == 0) {
      FUN_67ff8a7e(param_1);
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      *(undefined4 *)(param_1 + 100) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
      if ((*(byte *)(param_1 + 0xaa0a0) & 1) == 0) {
        return 0;
      }
      if (*(char *)(param_1 + 0x2d) != '\x02') {
        return 0;
      }
      iVar1 = FUN_67ff85ae(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
LAB_67ff8892:
  FUN_67ff898c(param_1,1);
  return iVar1;
}

