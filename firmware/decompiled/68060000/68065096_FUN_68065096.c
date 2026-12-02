// FUN_68065096 @ 0x68065096 (194 bytes)

int FUN_68065096(byte *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  iStack_24 = param_4;
  iVar1 = FUN_68079a72(&uStack_28);
  iVar2 = FUN_6806330e(param_1);
  if (iVar2 == 0) {
    iVar2 = 10;
  }
  else {
    iVar3 = FUN_68060c84(param_1);
    if (iVar3 == 0) {
      iVar2 = 0x26;
    }
    else {
      FUN_680786c8();
      *(int *)(iVar3 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar3 + 0xaa070) = uStack_28;
      *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
      iStack_24 = 0;
      FUN_68079670(iVar3,&iStack_24);
      if (iStack_24 == 0) {
        iVar2 = 9;
      }
      else if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
               ((*param_1 & 1) == 0)) ||
              ((uVar4 = **(uint **)(param_1 + 8), (uVar4 & 1) == 0 || (-1 < (int)(uVar4 << 0x1e)))))
      {
        iVar2 = 0x26;
      }
      else {
        *(byte **)(iVar3 + 0xaa068) = param_1;
        if (param_2 == 0x20001) {
          iVar2 = FUN_68064fa6(iVar3,param_1);
        }
        else {
          iVar2 = 10;
        }
        *(undefined4 *)(iVar3 + 0xaa068) = 0;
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
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

