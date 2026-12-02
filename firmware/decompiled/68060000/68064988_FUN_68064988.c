// FUN_68064988 @ 0x68064988 (324 bytes)

int FUN_68064988(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  
  uStack_3c = 0;
  iStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  piStack_28 = param_4;
  iVar1 = FUN_68079a72(&uStack_3c);
  if (param_4 == (int *)0x0) {
    iVar3 = 10;
    goto LAB_68064ac0;
  }
  *param_4 = 0;
  if (param_1 == 0) {
LAB_68064a0e:
    iVar3 = 10;
  }
  else {
    iVar2 = FUN_6806aa74(param_1);
    if (iVar2 == 0) {
      iVar3 = 9;
    }
    else {
      if (param_3 == 0) goto LAB_68064a0e;
      if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
         (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
        iVar3 = 0x24;
      }
      else {
        iStack_38 = iVar2 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar2 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar2 + 0xaa070) = uStack_3c;
        *(undefined2 *)(iVar2 + 0xaa0b0) = 0x30;
        *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
        iVar3 = FUN_68079510(iVar2);
        if (iVar3 == 0) {
          iVar3 = FUN_68079fc6(iVar2);
          if (iVar3 == 1) {
            iVar3 = 0x31;
          }
          else if ((*(char *)(iVar2 + 0x2d) != '\x03') ||
                  (iVar3 = FUN_6806bcd2(iVar2,1), iVar3 == 0)) {
            *(undefined4 *)(iVar2 + 0xaa068) = 0;
            iVar3 = FUN_68062b1e(iVar2,param_1,uStack_30,param_3,param_4);
            if (iVar3 == 0) {
              if (*(char *)(iVar2 + 0x2d) == '\x03') {
                iVar3 = FUN_6807848e(iVar2);
                if (iVar3 == 0) {
                  iVar3 = FUN_6807849c(iVar2,0);
                }
              }
              else {
                iVar3 = FUN_6807849c(iVar2,0);
                if (iVar3 == 0) {
                  iVar3 = FUN_6807848e(iVar2);
                }
              }
            }
            if ((*(char *)(iVar2 + 0x2d) == '\x03') && (iVar4 = FUN_6806bcd2(iVar2,0), iVar3 == 0))
            {
              iVar3 = iVar4;
            }
            *(undefined4 *)(iVar2 + 0xaa068) = 0;
          }
        }
        if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
          iVar3 = 0x11;
        }
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        *(int *)(iVar2 + 0xaa0b4) = iVar3;
        FUN_68078700(iStack_38);
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
  }
  if (*param_4 == param_3) {
    *param_4 = 0;
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_68064ac0:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

