// FUN_680641ca @ 0x680641ca (204 bytes)

int FUN_680641ca(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [32];
  int iStack_40;
  int iStack_3c;
  byte *pbStack_2c;
  int iStack_28;
  
  auStack_68[0] = 0;
  pbStack_2c = param_1;
  iStack_28 = param_2;
  iVar1 = FUN_68079a72(auStack_68);
  iVar2 = FUN_6806330e(param_1);
  if (iVar2 == 0) {
    iVar2 = 10;
  }
  else {
    iVar3 = FUN_68060c84(param_1);
    if ((iVar3 == 0) || (iStack_28 == 0)) {
      iVar2 = 0x26;
    }
    else {
      iStack_3c = iVar3 + 0xaa090;
      FUN_680786c8();
      *(int *)(iVar3 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar3 + 0xaa070) = auStack_68[0];
      FUN_68079670(iVar3,&iStack_40);
      if (iStack_40 == 0) {
        iVar2 = 9;
      }
      else if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
               ((*param_1 & 1) == 0)) ||
              ((uVar4 = **(uint **)(param_1 + 8), (uVar4 & 1) == 0 || (-1 < (int)(uVar4 << 0x1e)))))
      {
        iVar2 = 0x26;
      }
      else {
        iVar2 = FUN_6806311c(param_1);
        if (iVar2 == 1) {
          iVar2 = 0x31;
        }
        else {
          *(byte **)(iVar3 + 0xaa068) = param_1;
          thunk_EXT_FUN_0000f75c(auStack_60,param_1 + 0x20,0x18);
          uVar5 = *(undefined4 *)(param_1 + 0xc);
          uVar6 = *(undefined4 *)(param_1 + 0x10);
          iVar2 = FUN_680621b8(param_1,iStack_28);
          thunk_EXT_FUN_0000f75c(param_1 + 0x20,auStack_60,0x18);
          *(undefined4 *)(param_1 + 0xc) = uVar5;
          *(undefined4 *)(param_1 + 0x10) = uVar6;
          *(undefined4 *)(iVar3 + 0xaa068) = 0;
        }
      }
      *(undefined4 *)(iVar3 + 0xaa070) = 0;
      FUN_68078700(iStack_3c);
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

