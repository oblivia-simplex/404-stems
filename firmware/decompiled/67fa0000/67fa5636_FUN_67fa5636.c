// FUN_67fa5636 @ 0x67fa5636 (128 bytes)

undefined4 FUN_67fa5636(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if ((param_3 & 3) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    iVar2 = 0;
    iVar5 = 0;
    iVar6 = 0;
    iVar3 = 0;
    for (puVar4 = *(undefined4 **)(param_1 + 0x40); puVar4 != (undefined4 *)(param_1 + 0x40);
        puVar4 = (undefined4 *)*puVar4) {
      if (((param_2 == 0) || (puVar4[6] == 0)) || (puVar4[6] == param_2)) {
        uVar7 = puVar4[7];
        if ((uVar7 & 1) != 0) {
          iVar2 = iVar2 + 1;
        }
        if ((int)(uVar7 << 0x1e) < 0) {
          iVar3 = iVar3 + 1;
        }
        if ((uVar7 & 0x500) != 0) {
          iVar6 = iVar6 + 1;
        }
        if ((uVar7 & 0x300) != 0) {
          iVar5 = iVar5 + 1;
        }
      }
    }
    uVar1 = 0xffffffbf;
    if ((((((param_3 & 0x500) == 0) || (iVar2 < 1)) && (((param_3 & 0x300) == 0 || (iVar3 < 1)))) &&
        (((param_3 & 1) == 0 || (iVar6 < 1)))) && ((-1 < (int)(param_3 << 0x1e) || (iVar5 < 1)))) {
      return 0;
    }
  }
  return uVar1;
}

