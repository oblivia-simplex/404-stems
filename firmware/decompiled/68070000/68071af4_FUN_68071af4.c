// FUN_68071af4 @ 0x68071af4 (304 bytes)

int FUN_68071af4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;
  
  local_24 = 0;
  iVar1 = FUN_68079a72(&local_24);
  if ((param_1 == 0) || (iVar2 = FUN_6807b996(param_1,&DAT_6807161c,1,0,1), iVar2 == 0)) {
    iVar2 = 10;
  }
  else {
    iVar3 = FUN_6806aa74(param_1);
    if (iVar3 == 0) {
      iVar2 = 9;
    }
    else if (((int)((uint)*(byte *)(iVar3 + 0xaa084) << 0x1b) < 0) &&
            (iVar2 = FUN_6807b7d8(param_1), iVar2 == 1)) {
      iVar2 = 0x24;
    }
    else {
      FUN_680786c8();
      *(int *)(iVar3 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar3 + 0xaa070) = local_24;
      *(undefined2 *)(iVar3 + 0xaa0b0) = 0xc;
      *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
      iVar2 = FUN_68079510(iVar3);
      if (iVar2 == 0) {
        iVar2 = FUN_68079fc6(iVar3);
        if (iVar2 == 1) {
          iVar2 = 0x31;
        }
        else if ((*(char *)(iVar3 + 0x2d) != '\x03') || (iVar2 = FUN_6806bcd2(iVar3,1), iVar2 == 0))
        {
          *(undefined4 *)(iVar3 + 0xaa068) = 0;
          iVar2 = FUN_6807321c(iVar3,param_1);
          if (iVar2 == 0) {
            if (*(char *)(iVar3 + 0x2d) == '\x03') {
              iVar2 = FUN_6807848e(iVar3);
              if (iVar2 == 0) {
                iVar2 = FUN_6807849c(iVar3,0);
              }
            }
            else {
              iVar2 = FUN_6807849c(iVar3,0);
              if (iVar2 == 0) {
                iVar2 = FUN_6807848e(iVar3);
              }
            }
          }
          if ((*(char *)(iVar3 + 0x2d) == '\x03') && (iVar4 = FUN_6806bcd2(iVar3,0), iVar2 == 0)) {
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
      FUN_68078700(iVar3 + 0xaa090);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

