// FUN_6807a2d8 @ 0x6807a2d8 (192 bytes)

int FUN_6807a2d8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  iVar2 = FUN_680796d0(param_1);
  iVar3 = 10;
  if (((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) || (param_2 == 0)) {
    *(undefined4 *)(iVar1 + 0x11e8) = 10;
  }
  else {
    iVar4 = iVar2 + 0xaa090;
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = local_28;
    iVar3 = FUN_680793c4(iVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_68079fc6(iVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_68079110(iVar2,param_2,param_3);
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        if (iVar3 == 0) {
          FUN_68078700(iVar4);
          iVar3 = 0;
        }
        else {
          FUN_68078700(iVar4);
          *(int *)(iVar1 + 0x11e8) = iVar3;
        }
      }
      else {
        iVar3 = 0x31;
        *(undefined4 *)(iVar1 + 0x11e8) = 0x31;
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar4);
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar4);
      *(int *)(iVar1 + 0x11e8) = iVar3;
    }
  }
  return iVar3;
}

