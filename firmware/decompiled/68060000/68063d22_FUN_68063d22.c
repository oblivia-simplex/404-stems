// FUN_68063d22 @ 0x68063d22 (368 bytes)

undefined8 FUN_68063d22(byte *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uStack_2c = 0;
  iStack_28 = param_4;
  iVar1 = FUN_68079a72(&uStack_2c);
  iVar2 = FUN_6806330e(param_1);
  uVar6 = 10;
  iStack_30 = param_2;
  if (iVar2 != 0) {
    iVar2 = FUN_68060c84(param_1);
    if (iVar2 != 0) {
      iStack_30 = iVar2 + 0xaa090;
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = uStack_2c;
      FUN_68079670(iVar2,&iStack_28);
      if (iStack_28 == 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iStack_30);
        iVar1 = *(int *)(param_1 + 8);
        uVar6 = 9;
      }
      else {
        if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
            ((*param_1 & 1) == 0)) ||
           ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) == 0 || (-1 < (int)(uVar3 << 0x1e))))) {
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(iStack_30);
          goto LAB_68063d90;
        }
        if (((param_2 == 1) || (param_2 == 0)) && ((param_3 != (int *)0x0 || (param_2 != 1)))) {
          iVar1 = FUN_6806311c(param_1);
          if (iVar1 != 0) {
            uVar6 = 0x31;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) =
                 0x31;
            param_1[0x1c] = 0x31;
            param_1[0x1d] = 0;
            param_1[0x1e] = 0;
            param_1[0x1f] = 0;
            *(undefined4 *)(iVar2 + 0xaa070) = 0;
            FUN_68078700(iStack_30);
            goto LAB_68063d9c;
          }
          if (param_2 == 1) {
            iVar1 = *param_3;
            if ((iVar1 == 0) || (param_3[1] == 0)) goto LAB_68063e72;
            iVar5 = *(int *)(param_1 + 8);
            *(int *)(iVar5 + 0x28) = iVar1;
            iVar4 = param_3[1];
            *(int *)(iVar5 + 0x34) = iVar4;
            *(short *)(iVar5 + 0x2c) = (short)param_3[2];
            *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
            FUN_6807f3a2(iVar1,0xffffffff,iVar4 << 2);
            iVar1 = *(int *)(param_1 + 8);
            if (*(int *)(iVar1 + 0x268) != 0 || *(int *)(iVar1 + 0x26c) != 0) {
              **(undefined4 **)(iVar5 + 0x28) = **(undefined4 **)(iVar1 + 0xc);
              *(undefined4 *)(iVar5 + 0x30) = 0;
            }
            FUN_6807cd64(*(int *)(param_1 + 8) + 0x10);
            FUN_6807cd64(*(int *)(param_1 + 8) + 0x18);
            FUN_6807cd64(*(int *)(param_1 + 8) + 0x20);
            thunk_FUN_6807cd64(*(undefined4 *)(*(int *)(param_1 + 8) + 0x38));
            func_0x6805a5bc(param_1);
          }
          else {
            *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
          }
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(iStack_30);
          uVar6 = 0;
          goto LAB_68063d9c;
        }
LAB_68063e72:
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iStack_30);
        iVar1 = *(int *)(param_1 + 8);
        uVar6 = 10;
      }
      *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xaa06c) + 0x11e8) = uVar6;
      *(undefined4 *)(param_1 + 0x1c) = uVar6;
      goto LAB_68063d9c;
    }
LAB_68063d90:
    uVar6 = 0x26;
  }
  *(undefined4 *)(iVar1 + 0x11e8) = uVar6;
LAB_68063d9c:
  return CONCAT44(iStack_30,uVar6);
}

