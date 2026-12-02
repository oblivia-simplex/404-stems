// FUN_68064cb8 @ 0x68064cb8 (222 bytes)

undefined8 FUN_68064cb8(byte *param_1,undefined4 param_2,int param_3,int param_4)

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
      *(undefined2 *)(iVar3 + 0xaa0b0) = 0x45;
      *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
      FUN_68079670(iVar3,&iStack_2c);
      if (iStack_2c == 0) {
        iVar2 = 9;
      }
      else {
        FUN_680796b0(iVar3,&iStack_28);
        if (iStack_28 == 0) {
          if (((param_1 != (byte *)0x0) && (*(uint **)(param_1 + 8) != (uint *)0x0)) &&
             ((*param_1 & 1) != 0)) {
            uVar4 = **(uint **)(param_1 + 8);
            if (((uVar4 & 1) != 0) && ((int)(uVar4 << 0x1e) < 0)) {
              iVar2 = FUN_6806311c(param_1);
              if (iVar2 == 1) {
                iVar2 = 0x31;
              }
              else {
                *(byte **)(iVar3 + 0xaa068) = param_1;
                iVar2 = FUN_68062e3c(iVar3,param_1,param_3,param_4);
                *(undefined4 *)(iVar3 + 0xaa068) = 0;
              }
              goto LAB_68064d6c;
            }
          }
          iVar2 = 0x26;
        }
        else {
          iVar2 = 0xb;
        }
      }
LAB_68064d6c:
      if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
        iVar2 = 0x11;
      }
      *(undefined4 *)(iVar3 + 0xaa070) = 0;
      *(int *)(iVar3 + 0xaa0b4) = iVar2;
      FUN_68078700(iVar3 + 0xaa090);
      if (iVar2 == 0) goto LAB_68064d90;
    }
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 == 0) goto LAB_68064d90;
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
LAB_68064d90:
  return CONCAT44(uStack_30,iVar2);
}

