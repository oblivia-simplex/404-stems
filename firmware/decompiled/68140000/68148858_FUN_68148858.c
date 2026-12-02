// FUN_68148858 @ 0x68148858 (212 bytes)

void FUN_68148858(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_44 = param_2[1];
  iStack_3c = param_2[3];
  iStack_40 = param_2[2];
  iStack_48 = *param_2;
  if (param_4 < param_5) {
    FUN_6809dad8(param_1,0x100000f,0x1000000);
    FUN_68094040(param_1,&iStack_48);
    iStack_48 = iStack_48 + 1;
    FUN_68094008(param_1,&iStack_48);
    FUN_68093f38(&iStack_48,0xfffffffe,0xfffffffe);
    iStack_28 = iStack_48;
    iStack_24 = iStack_44;
    iStack_20 = iStack_40;
    iStack_1c = iStack_3c;
    iVar1 = FUN_6809da98(&iStack_28);
    iVar2 = (iVar1 * param_4) / param_5;
    if (iVar2 < 7) {
      iVar2 = 6;
    }
    iStack_38 = iStack_28;
    iStack_34 = iStack_24;
    iStack_30 = iStack_20;
    iStack_2c = iStack_1c;
    FUN_68085288(&iStack_38);
    FUN_6809e710(&iStack_38,iStack_28,iStack_24 + ((iVar1 - iVar2) * param_3) / (param_5 - param_4))
    ;
    if (iStack_1c < iStack_2c) {
      iStack_2c = iStack_1c;
    }
    iStack_4c = iStack_2c;
    iStack_50 = iStack_30;
    iStack_54 = iStack_34;
    iStack_58 = iStack_38;
    FUN_68093fd0(param_1,&iStack_58);
  }
  return;
}

