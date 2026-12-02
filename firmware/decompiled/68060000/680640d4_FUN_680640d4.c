// FUN_680640d4 @ 0x680640d4 (246 bytes)

int FUN_680640d4(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [24];
  int iStack_40;
  int aiStack_3c [2];
  int iStack_34;
  
  auStack_60[0] = 0;
  iVar1 = FUN_68079a72(auStack_60);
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
      iStack_34 = iVar3 + 0xaa090;
      FUN_680786c8();
      *(int *)(iVar3 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar3 + 0xaa070) = auStack_60[0];
      *(undefined2 *)(iVar3 + 0xaa0b0) = 0x2b;
      *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
      FUN_68079670(iVar3,&iStack_40);
      if (iStack_40 == 0) {
        iVar2 = 9;
      }
      else {
        FUN_680796b0(iVar3,aiStack_3c);
        if (aiStack_3c[0] == 0) {
          if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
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
              thunk_EXT_FUN_0000f75c(auStack_58,param_1 + 0x20,0x18);
              uVar5 = *(undefined4 *)(param_1 + 0xc);
              uVar6 = *(undefined4 *)(param_1 + 0x10);
              iVar2 = FUN_68061ccc(param_1);
              thunk_EXT_FUN_0000f75c(param_1 + 0x20,auStack_58,0x18);
              *(undefined4 *)(param_1 + 0xc) = uVar5;
              *(undefined4 *)(param_1 + 0x10) = uVar6;
              *(undefined4 *)(iVar3 + 0xaa068) = 0;
            }
          }
        }
        else {
          iVar2 = 0xb;
        }
      }
      if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
        iVar2 = 0x11;
      }
      *(undefined4 *)(iVar3 + 0xaa070) = 0;
      *(int *)(iVar3 + 0xaa0b4) = iVar2;
      FUN_68078700(iStack_34);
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

