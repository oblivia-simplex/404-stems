// FUN_680bc940 @ 0x680bc940 (82 bytes)

/* WARNING: Removing unreachable block (ram,0x67fe1d1a) */
/* WARNING: Removing unreachable block (ram,0x67fe1d38) */
/* WARNING: Removing unreachable block (ram,0x67fe1d56) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bc940(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  FUN_6800d720();
  if (cRam80591b51 == '\0') {
    cRam80591b51 = '\x01';
    func_0x680351c0(0x802496fc);
  }
  iVar4 = FUN_67fc73e0();
  if (iVar4 != 0) {
    return;
  }
  iVar4 = func_0x67ffd268();
  if (iVar4 != 0) {
    FUN_67ffd410();
  }
  FUN_68145e70(0x80591b50);
  iVar4 = FUN_67fc73e0();
  if (iVar4 == 0) {
    iVar4 = 0;
    uRam80591af0 = 1;
    do {
      FUN_67fde7e8(&DAT_80591adc,(int)(short)iVar4,*(undefined4 *)(iVar4 * 4 + -0x7c004c00),0);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x1d5);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,0);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,0);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,1);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,1);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,2);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,2);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,3);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,3);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,4);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,4);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,5);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,5);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,6);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,6);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,7);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,7);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,8);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,8);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,9);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,9);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,10);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,10);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,0xb);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,0xb);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,0xc);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,0xc);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,0xd);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,0xd);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,0xe);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,0xe);
    uVar2 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x138,0xf);
    uVar2 = FUN_680861b0(0x82dfd310,uVar2,0xffffffff);
    FUN_680a2b80(0x82e01144,0x49,uVar2,0xf);
    uRam80591af0 = 0;
    FUN_67fde7e8(&DAT_80591adc,0x2c,_DAT_83ffb4b0,0);
    FUN_680a3d30(0x82dfeed0,0x27c,*(undefined4 *)(iRam80217a10 * 4 + -0x7fdba314),0);
    FUN_680a3d30(0x82dfeed0,0x27c,1,1);
    FUN_680a3d30(0x82dfeed0,0x27c,1,2);
    iVar4 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x2c,0);
    if (iVar4 == 0) {
      FUN_680a3d30(0x82dfeed0,0x27c,0,3);
      FUN_680a3d30(0x82dfeed0,0x27c,0,4);
    }
  }
  uRam80591af8 = 0;
  iVar3 = (**(code **)(_DAT_80591adc + 8))(&DAT_80591adc,0x141,0);
  iVar1 = iRam82e0b760;
  iVar4 = iRam82e0b758;
  if (iVar3 == 2) {
    uRam82e0b755 = 1;
    iVar7 = -2;
    iVar3 = 0;
    do {
      iVar8 = iVar4 + iVar7;
      iVar9 = iVar1 + iVar7;
      iVar5 = iVar4 + iVar3 * 2;
      iVar6 = iVar1 + iVar3 * 2;
      *(undefined2 *)(iVar8 + 2) = 0;
      *(undefined2 *)(iVar9 + 2) = 0;
      *(undefined2 *)(iVar5 + 2) = 0;
      iVar3 = iVar3 + 4;
      *(undefined2 *)(iVar6 + 2) = 0;
      iVar7 = iVar7 + 8;
      *(undefined2 *)(iVar5 + 4) = 0;
      *(undefined2 *)(iVar6 + 4) = 0;
      *(undefined2 *)(iVar8 + 8) = 0;
      *(undefined2 *)(iVar9 + 8) = 0;
    } while (iVar3 != 0x1d0000);
    DAT_82e0b81d = 0;
    return;
  }
  FUN_67fe52e0();
  uRam82e0b755 = 0;
  return;
}

