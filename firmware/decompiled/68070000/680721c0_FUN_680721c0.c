// FUN_680721c0 @ 0x680721c0 (404 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680721c0(int param_1,int param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  int *piStack_28;
  
  uStack_3c = 0;
  iStack_40 = 0;
  iStack_34 = param_1;
  iStack_30 = param_2;
  uStack_2c = param_3;
  piStack_28 = param_4;
  iVar2 = FUN_68079a72(&uStack_3c);
  if (param_4 == (int *)0x0) {
    if ((int)(param_3 << 0xb) < 0) {
      iVar3 = 0;
      goto LAB_680722a2;
    }
  }
  else {
    *param_4 = 0;
  }
  if ((((((iStack_34 == 0) || (iVar3 = FUN_6807b996(iStack_34,&DAT_6807161c,1,0,1), iVar3 == 0)) ||
        (iStack_30 == 0)) ||
       (((iVar3 = FUN_6807b996(iStack_30,&DAT_6807161c,1,0,1), iVar3 == 0 ||
         ((param_3 & _DAT_6807261c) != 0)) ||
        (((param_3 & 0x30000) == 0 || (((int)(param_3 << 0xf) < 0 && ((int)(param_3 << 0xe) < 0)))))
        ))) || ((param_3 & 0x17f) == 0)) ||
     ((((~param_3 & 0x7f) != 0 &&
       (((int)(param_3 << 0x1c) < 0 ||
        (((int)(param_3 << 0x1b) < 0 && ((int)(param_3 << 0x17) < 0)))))) ||
      (((int)(param_3 << 0x18) < 0 && ((int)(param_3 << 0x13) < 0)))))) {
    iVar3 = 10;
LAB_680722a2:
    *(int *)(iVar2 + 0x11e8) = iVar3;
    return iVar3;
  }
  iVar3 = FUN_6806aa74(iStack_34);
  if (iVar3 == 0) {
    iVar3 = 9;
    goto LAB_680722a2;
  }
  if (((int)((uint)*(byte *)(iVar3 + 0xaa084) << 0x1b) < 0) &&
     (iVar4 = FUN_6807b7d8(iStack_34), iVar4 == 1)) {
    iVar3 = 0x24;
    goto LAB_680722a2;
  }
  iStack_38 = iVar3 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar3 + 0xaa06c) = iVar2;
  *(undefined4 *)(iVar3 + 0xaa070) = uStack_3c;
  iVar4 = FUN_68079510(iVar3);
  if (iVar4 == 0) {
    iVar4 = FUN_68079fc6(iVar3);
    if (iVar4 == 0) {
      if ((*(char *)(iVar3 + 0x2d) != '\x03') || (iVar4 = FUN_6806bcd2(iVar3,1), iVar4 == 0)) {
        uVar1 = _DAT_68072620;
        *(undefined4 *)(iVar3 + 0xaa068) = 0;
        iVar4 = FUN_6806ea12(iVar3,iStack_34,iStack_30,param_3 & 0x130000,param_3 & 0x11ff,uVar1,0,
                             &iStack_40);
        if (((iVar4 == 0) || (iStack_40 != 0)) &&
           (((iVar5 = FUN_6807849c(iVar3,0), iVar5 == 0 && (iVar5 = FUN_6807848e(iVar3), iVar4 == 0)
             ) && (iVar5 != 0)))) {
          iVar4 = iVar5;
        }
        if (((*(char *)(iVar3 + 0x2d) == '\x03') && (iVar5 = FUN_6806bcd2(iVar3,0), iVar4 == 0)) &&
           (iVar5 != 0)) {
          iVar4 = iVar5;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = iStack_40;
        }
        *(undefined4 *)(iVar3 + 0xaa068) = 0;
        if (iVar4 == 0) goto LAB_68072346;
      }
    }
    else {
      iVar4 = 0x31;
    }
  }
  *(int *)(iVar2 + 0x11e8) = iVar4;
LAB_68072346:
  *(undefined4 *)(iVar3 + 0xaa070) = 0;
  FUN_68078700(iStack_38);
  return iVar4;
}

