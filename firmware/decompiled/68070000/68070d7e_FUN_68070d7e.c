// FUN_68070d7e @ 0x68070d7e (164 bytes)

int FUN_68070d7e(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_4a8 [1144];
  undefined4 uStack_30;
  int iStack_2c;
  
  uStack_30 = 0;
  iVar1 = FUN_68079a72(&uStack_30);
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
    iVar2 = FUN_6806aa74(param_1);
    if (iVar2 != 0) {
      iStack_2c = iVar2 + 0xaa090;
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = uStack_30;
      iVar3 = FUN_680793c4(iVar2);
      if ((iVar3 == 0) &&
         ((iVar4 = FUN_68079fc6(iVar2), iVar4 != 0 ||
          ((iVar3 = FUN_6807531e(auStack_4a8,iVar2,param_1), iVar3 == 0 &&
           (iVar4 = FUN_6806e1b0(auStack_4a8,0), iVar4 != 0)))))) {
        *param_2 = 1;
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iStack_2c);
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_68070e12;
    }
  }
  iVar3 = 0x26;
LAB_68070e12:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

