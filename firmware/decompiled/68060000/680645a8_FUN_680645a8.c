// FUN_680645a8 @ 0x680645a8 (320 bytes)

int FUN_680645a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0;
  iStack_38 = param_1;
  iStack_34 = param_2;
  uStack_30 = param_3;
  uStack_2c = param_4;
  iVar1 = FUN_68079a72(&uStack_40);
  if ((((iStack_38 == 0) || (param_2 == 0)) ||
      (iVar2 = FUN_6807b996(iStack_38,&DAT_6806489c,1,0,1), iVar2 == 0)) ||
     (iVar2 = FUN_6807b996(param_2,&DAT_6806489c,1,0,1), iVar2 == 0)) {
    iVar2 = 10;
  }
  else {
    iVar3 = FUN_6806aa74(iStack_38);
    if (iVar3 == 0) {
      iVar2 = 9;
    }
    else if (((int)((uint)*(byte *)(iVar3 + 0xaa084) << 0x1b) < 0) &&
            (iVar2 = FUN_6807b7d8(iStack_38), iVar2 == 1)) {
      iVar2 = 0x24;
    }
    else {
      iVar2 = FUN_6806aa74(param_2);
      if (iVar2 == iVar3) {
        iStack_3c = iVar3 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar3 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar3 + 0xaa070) = uStack_40;
        *(undefined2 *)(iVar3 + 0xaa0b0) = 0x2a;
        *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
        iVar2 = FUN_68079510(iVar3);
        if (iVar2 == 0) {
          iVar2 = FUN_68079fc6(iVar3);
          if (iVar2 == 1) {
            iVar2 = 0x31;
          }
          else if ((*(char *)(iVar3 + 0x2d) != '\x03') ||
                  (iVar2 = FUN_6806bcd2(iVar3,1), iVar2 == 0)) {
            *(undefined4 *)(iVar3 + 0xaa068) = 0;
            iVar2 = FUN_6806271e(iVar3,iStack_38,param_2);
            if ((iVar2 == 0) && (iVar2 = FUN_6807848e(iVar3), iVar2 == 0)) {
              iVar2 = FUN_6807849c(iVar3,0);
            }
            if ((*(char *)(iVar3 + 0x2d) == '\x03') && (iVar4 = FUN_6806bcd2(iVar3,0), iVar2 == 0))
            {
              iVar2 = iVar4;
            }
            *(undefined4 *)(iVar3 + 0xaa068) = 0;
          }
        }
        if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
          iVar2 = 0x11;
        }
        *(undefined4 *)(iVar3 + 0xaa070) = 0;
        *(int *)(iVar3 + 0xaa0b4) = iVar2;
        FUN_68078700(iStack_3c);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        iVar2 = 0x1f;
      }
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

