// FUN_681295c0 @ 0x681295c0 (300 bytes)

void FUN_681295c0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_68094248(param_1[0x21]);
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  uStack_28 = *param_2;
  uStack_24 = param_2[1];
  (**(code **)(*param_1 + 0x94))(param_1,&uStack_28);
  iStack_38 = param_1[1];
  iStack_34 = param_1[2];
  if (*(char *)((int)param_1 + 0x536) != '\0') {
    iStack_34 = iStack_34 + 6;
  }
  iStack_2c = param_1[4];
  iStack_30 = param_1[3];
  iVar5 = param_1[0xf7];
  iVar4 = param_1[0x2b];
  iVar3 = param_1[0x2c];
  FUN_6809e710(&iStack_38,param_1[0x29] + -1,param_1[0x2a] + -1);
  FUN_6809e730(&iStack_38,iVar4 + 1,iVar3);
  if (iVar5 < 1) {
    FUN_6809dad8(param_1[0x21],0x1000000,0x100000f);
    FUN_68093fd0(param_1[0x21],&iStack_38);
    FUN_68128b50(param_1);
    return;
  }
  FUN_68093fd0(param_1[0x21],&iStack_38);
  iStack_3c = iStack_2c;
  iStack_44 = iStack_34;
  iStack_40 = iStack_30;
  iStack_48 = iStack_38;
  if (*(char *)((int)param_1 + 0x539) == '\0') {
    if (*(char *)((int)param_1 + 0x44d) == '\0') {
      uVar1 = 0;
      pcVar2 = *(code **)(*param_1 + 0x9c);
      goto LAB_681296cc;
    }
    iVar3 = FUN_6809da98(&iStack_38);
    param_1[0x2c] = iVar3 / 2;
    FUN_68085288(&iStack_48);
    (**(code **)(*param_1 + 0x9c))(param_1,&iStack_48,0);
    FUN_6809a880(&iStack_48,0,param_1[0x2c]);
  }
  else {
    (**(code **)(*param_1 + 0x9c))(param_1,&iStack_48,0);
  }
  uVar1 = 1;
  pcVar2 = *(code **)(*param_1 + 0x9c);
LAB_681296cc:
  (*pcVar2)(param_1,&iStack_48,uVar1);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}

