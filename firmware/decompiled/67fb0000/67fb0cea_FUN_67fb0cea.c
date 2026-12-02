// FUN_67fb0cea @ 0x67fb0cea (348 bytes)

int FUN_67fb0cea(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uStack_3c = 0;
  uVar6 = 0;
  puStack_34 = param_1;
  iStack_30 = param_2;
  uStack_2c = param_3;
  iStack_28 = param_4;
  uStack_38 = FUN_67fa7dde();
  FUN_67fb085a(param_4,0);
  puVar4 = param_1;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar1 = puVar4[1];
    if ((uVar1 != 0) && (*(char *)(uVar1 + 0x14) == '\x02')) goto LAB_67fb0d78;
    puVar4 = (undefined4 *)*puVar4;
  }
  puVar4 = param_1;
  for (iVar5 = 0; uVar1 = 0, iVar5 < param_2; iVar5 = iVar5 + 1) {
    iVar3 = puVar4[1];
    if (iVar3 == 0) {
      puVar4[1] = &uStack_38;
    }
    else {
      if (((int)((uint)*(byte *)(puVar4 + 3) << 0x1b) < 0) && (*(char *)(iVar3 + 0x14) == '\0')) {
        uVar1 = FUN_67fb11ac(iVar3,param_4);
        uVar6 = uVar1 | uVar6;
      }
      *(undefined4 *)(iVar3 + 0x10) = uStack_38;
      uStack_3c = *(uint *)(iVar3 + 0x18) | uStack_3c;
    }
    puVar4 = (undefined4 *)*puVar4;
  }
LAB_67fb0d78:
  FUN_67fb0860(param_4,0);
  if (uVar1 == 0) {
    if (uVar6 == 0) {
      iVar5 = FUN_67fa590c(*(undefined4 *)(param_4 + 0x58),uStack_3c,1,&uStack_3c,uStack_2c);
      if (iVar5 < 0) {
        uStack_3c = 0;
      }
    }
    else {
      iVar5 = -0x42;
    }
    FUN_67fb085a(param_4,0);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      uVar6 = param_1[1];
      if ((uVar6 < *(uint *)(param_4 + 0x40)) ||
         (*(uint *)(param_4 + 0x40) + (uint)*(ushort *)(param_4 + 0x1a) * 0x1c <= uVar6)) {
        param_1[1] = 0;
      }
      else {
        *(undefined4 *)(uVar6 + 0x10) = 0;
        if ((((param_2 != 1) || ((*(uint *)(uVar6 + 0x18) & uStack_3c) != 0)) && (uVar1 == 0)) &&
           (*(char *)(uVar6 + 0x14) == '\x02')) {
          uVar1 = uVar6;
          iVar2 = iVar3;
        }
      }
      param_1 = (undefined4 *)*param_1;
    }
    FUN_67fb0860(param_4,0);
    if (uVar1 == 0) {
      if (iVar5 == -0x34) {
        return -0x42;
      }
      if (iVar5 < 0) {
        return iVar5;
      }
      return -5;
    }
  }
  FUN_67fa5898(*(undefined4 *)(param_4 + 0x58),~*(uint *)(uVar1 + 0x18));
  FUN_67fb085a(param_4,0);
  FUN_67fb09e8(uVar1,param_4);
  FUN_67fb0860(param_4,0);
  return iVar2;
}

