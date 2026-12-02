// FUN_68063e92 @ 0x68063e92 (286 bytes)

undefined8 FUN_68063e92(byte *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_30 = 0;
  iStack_2c = param_3;
  iStack_28 = param_4;
  iVar1 = FUN_68079a72(&uStack_30);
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
      *(undefined4 *)(iVar3 + 0xaa070) = uStack_30;
      *(undefined2 *)(iVar3 + 0xaa0b0) = 0x21;
      *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
      FUN_68079670(iVar3,&iStack_2c);
      if (iStack_2c == 0) {
        iVar2 = 9;
      }
      else {
        FUN_680796b0(iVar3,&iStack_28);
        if (iStack_28 == 0) {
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
              iVar2 = FUN_6807848e(iVar3);
              if (iVar2 == 0) {
                iVar2 = **(int **)(param_1 + 8);
                if ((iVar2 << 0x1d < 0) || (iVar2 << 0x1c < 0)) {
                  if (*(char *)(iVar3 + 0x2d) == '\x03') {
                    iVar2 = FUN_68077066(*(int **)(param_1 + 8) + 0x16,1);
                  }
                  else {
                    iVar2 = FUN_68075936();
                  }
                  if (iVar2 != 0) goto LAB_68063f88;
                  **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) & 0xfffffff3;
                }
                *(byte **)(iVar3 + 0xaa068) = param_1;
                iVar2 = FUN_6807849c(iVar3,param_1);
                *(undefined4 *)(iVar3 + 0xaa068) = 0;
              }
            }
          }
        }
        else {
          iVar2 = 0xb;
        }
      }
LAB_68063f88:
      if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
        iVar2 = 0x11;
      }
      *(undefined4 *)(iVar3 + 0xaa070) = 0;
      *(int *)(iVar3 + 0xaa0b4) = iVar2;
      FUN_68078700(iVar3 + 0xaa090);
      if (iVar2 == 0) goto LAB_68063d9c;
      *(int *)(param_1 + 0x1c) = iVar2;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
LAB_68063d9c:
  return CONCAT44(uStack_30,iVar2);
}

