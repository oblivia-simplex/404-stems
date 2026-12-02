// FUN_6807ae4a @ 0x6807ae4a (314 bytes)

int FUN_6807ae4a(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_2c;
  
  uVar6 = 0;
  uStack_2c = 0;
  iVar1 = FUN_68079a72(&uStack_2c);
  iVar2 = FUN_680796d0(param_1);
  iVar4 = 10;
  if (((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) ||
     ((param_2 != 1 && (param_2 != 0)))) {
    *(undefined4 *)(iVar1 + 0x11e8) = 10;
  }
  else {
    iVar3 = iVar2 + 0xaa090;
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_2c;
    iVar4 = FUN_68079510(iVar2);
    if ((iVar4 == 0) && (iVar4 = FUN_6807848e(iVar2), iVar4 == 0)) {
      do {
        iVar4 = iVar2 + uVar6 * 0x40;
        if (((*(byte *)(iVar4 + 0x9d070) & 1) != 0) &&
           (((**(byte **)(iVar4 + 0x9d078) & 0xc) != 0 || ((*(byte *)(iVar2 + 0xaa084) & 1) == 0))))
        {
          if (*(char *)(iVar2 + 0x2d) == '\x03') {
            iVar5 = FUN_68077066(*(byte **)(iVar4 + 0x9d078) + 0x58,1);
          }
          else {
            iVar5 = FUN_68075936();
          }
          if (iVar5 != 0) {
            *(undefined4 *)(iVar2 + 0xaa070) = 0;
            FUN_68078700(iVar3);
            *(int *)(iVar1 + 0x11e8) = iVar5;
            return iVar5;
          }
          **(uint **)(iVar4 + 0x9d078) = **(uint **)(iVar4 + 0x9d078) & 0xfffffff3;
        }
        uVar6 = uVar6 + 1 & 0xffff;
      } while (uVar6 < 0x200);
      iVar4 = FUN_68078496(iVar2);
      if (iVar4 == 0) {
        if (param_2 == 1) {
          FUN_680784d4(iVar2);
        }
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3);
        iVar4 = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3);
        *(int *)(iVar1 + 0x11e8) = iVar4;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar3);
      *(int *)(iVar1 + 0x11e8) = iVar4;
    }
  }
  return iVar4;
}

