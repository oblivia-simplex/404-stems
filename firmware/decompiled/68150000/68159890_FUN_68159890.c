// FUN_68159890 @ 0x68159890 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68159890(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_6809e710(&uStack_28,0x7a,0x11);
  FUN_6809e730(&uStack_28,6,0x2d);
  *param_2 = uStack_28;
  param_2[1] = iStack_24;
  iVar1 = _DAT_80591bf8;
  param_2[2] = uStack_20;
  param_2[3] = uStack_1c;
  if (5 < iVar1) {
    iVar2 = FUN_6809da98(&uStack_28);
    iVar3 = (iVar2 * 5) / _DAT_80591bf8;
    iVar5 = *(int *)(param_1 + 0x1a6c);
    iVar4 = _DAT_80591bf8 + -5;
    uStack_38 = uStack_28;
    iStack_34 = iStack_24;
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
    FUN_68085288(&uStack_38);
    FUN_6809e710(&uStack_38,uStack_28,iStack_24 + (iVar5 * (iVar2 - iVar3)) / iVar4);
    *param_3 = uStack_38;
    param_3[1] = iStack_34;
    param_3[2] = uStack_30;
    param_3[3] = uStack_2c;
  }
  return 5 < iVar1;
}

