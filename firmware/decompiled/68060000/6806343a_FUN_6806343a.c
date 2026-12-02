// FUN_6806343a @ 0x6806343a (284 bytes)

int FUN_6806343a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  if ((param_1 == 0) || (iVar2 = FUN_6806aa74(), iVar2 == 0)) {
    iVar3 = 10;
    goto LAB_68063548;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
     (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
    iVar3 = 0x24;
    goto LAB_68063548;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = local_28;
  *(undefined2 *)(iVar2 + 0xaa0b0) = 9;
  *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
  iVar3 = FUN_68079510(iVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_68079fc6(iVar2);
    if (iVar3 == 1) {
      iVar3 = 0x31;
    }
    else if ((*(char *)(iVar2 + 0x2d) != '\x03') || (iVar3 = FUN_6806bcd2(iVar2,1), iVar3 == 0)) {
      *(undefined4 *)(iVar2 + 0xaa068) = 0;
      iVar3 = FUN_68061a02(iVar2,param_1);
      if (iVar3 == 0) {
        if (*(char *)(iVar2 + 0x2d) == '\x03') {
          iVar3 = FUN_6807848e(iVar2);
          if (iVar3 == 0) {
            iVar3 = FUN_6807849c(iVar2,0);
          }
          iVar4 = FUN_6806bcd2(iVar2,0);
          if (iVar3 == 0) goto LAB_6806351a;
        }
        else {
          iVar3 = FUN_6807849c(iVar2,0);
          if (iVar3 == 0) {
            iVar4 = FUN_6807848e(iVar2);
LAB_6806351a:
            iVar3 = iVar4;
          }
        }
      }
      else if (*(char *)(iVar2 + 0x2d) == '\x03') {
        FUN_6806bcd2(iVar2,0);
      }
    }
  }
  if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
    iVar3 = 0x11;
  }
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  *(int *)(iVar2 + 0xaa0b4) = iVar3;
  FUN_68078700(iVar2 + 0xaa090);
  if (iVar3 == 0) {
    return 0;
  }
LAB_68063548:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

