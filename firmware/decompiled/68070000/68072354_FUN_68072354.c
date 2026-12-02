// FUN_68072354 @ 0x68072354 (320 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68072354(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [12];
  undefined4 auStack_2c [2];
  
  uStack_40 = 0;
  iStack_3c = 0;
  iVar1 = FUN_68079a72(&uStack_40);
  if ((param_1 == 0) || (iVar2 = FUN_6807b996(param_1,&DAT_6807161c,1,0,1), iVar2 == 0)) {
    iVar2 = 10;
LAB_680723d6:
    *(int *)(iVar1 + 0x11e8) = iVar2;
    return iVar2;
  }
  iVar2 = FUN_6806aa74(param_1);
  if (iVar2 == 0) {
    iVar2 = 9;
    goto LAB_680723d6;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
     (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
    iVar2 = 0x24;
    goto LAB_680723d6;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = uStack_40;
  iVar3 = FUN_68079510(iVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_68079fc6(iVar2);
    if (iVar3 == 0) {
      if ((*(char *)(iVar2 + 0x2d) != '\x03') || (iVar3 = FUN_6806bcd2(iVar2,1), iVar3 == 0)) {
        iVar3 = _DAT_68072624;
        *(undefined4 *)(iVar2 + 0xaa068) = 0;
        auStack_2c[0] = *(undefined4 *)(iVar3 + 0xc);
        iVar3 = FUN_6807b7d8(param_1);
        if (iVar3 == 1) {
          uVar6 = 1;
          puVar5 = _DAT_68072628;
        }
        else {
          uVar6 = 2;
          puVar5 = auStack_2c;
        }
        iVar3 = FUN_6807b848(auStack_38,puVar5,uVar6);
        if (iVar3 == 0) {
          iVar3 = FUN_6806ea12(iVar2,param_1,auStack_38,_DAT_6807262c,0x77,_DAT_68072620,0,
                               &iStack_3c);
        }
        if ((((iVar3 == 0) || (iStack_3c != 0)) && (iVar4 = FUN_6807849c(iVar2,0), iVar4 == 0)) &&
           ((iVar4 = FUN_6807848e(iVar2), iVar3 == 0 && (iVar4 != 0)))) {
          iVar3 = iVar4;
        }
        if (((*(char *)(iVar2 + 0x2d) == '\x03') && (iVar4 = FUN_6806bcd2(iVar2,0), iVar3 == 0)) &&
           (iVar4 != 0)) {
          iVar3 = iVar4;
        }
      }
      *(undefined4 *)(iVar2 + 0xaa068) = 0;
      if (iVar3 == 0) goto LAB_68072486;
    }
    else {
      iVar3 = 0x31;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
LAB_68072486:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar2 + 0xaa090);
  return iVar3;
}

