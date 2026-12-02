// FUN_68063fb0 @ 0x68063fb0 (292 bytes)

int FUN_68063fb0(byte *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_3c = 0;
  iVar1 = FUN_68079a72(&uStack_3c);
  if (param_5 == (int *)0x0) {
    iVar2 = 10;
  }
  else {
    *param_5 = 0;
    param_5[1] = 0;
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
        iStack_28 = iVar3 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar3 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar3 + 0xaa070) = uStack_3c;
        *(undefined2 *)(iVar3 + 0xaa0b0) = 0x22;
        *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
        FUN_68079670(iVar3,&iStack_30);
        if (iStack_30 == 0) {
          iVar2 = 9;
        }
        else {
          FUN_680796b0(iVar3,&iStack_2c);
          if (iStack_2c == 0) {
            if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
                ((*param_1 & 1) == 0)) ||
               ((uVar4 = **(uint **)(param_1 + 8), (uVar4 & 1) == 0 || (-1 < (int)(uVar4 << 0x1e))))
               ) {
              iVar2 = 0x26;
            }
            else if (param_3 == 0 && param_4 == 0) {
              iVar2 = 10;
            }
            else {
              uVar5 = FUN_6806311c(param_1);
              if ((int)uVar5 == 1) {
                iVar2 = 0x31;
              }
              else {
                *(byte **)(iVar3 + 0xaa068) = param_1;
                iVar2 = FUN_680620ce(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4,
                                     &iStack_38);
                *param_5 = iStack_38;
                param_5[1] = iStack_34;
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
        FUN_68078700(iStack_28);
        if (iVar2 == 0) {
          return 0;
        }
      }
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
    }
    if (param_3 == *param_5 && param_4 == param_5[1]) {
      *param_5 = 0;
      param_5[1] = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

