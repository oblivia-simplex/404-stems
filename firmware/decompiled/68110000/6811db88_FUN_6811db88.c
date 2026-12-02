// FUN_6811db88 @ 0x6811db88 (398 bytes)

void FUN_6811db88(int *param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_68094248(param_1[0x21]);
  uStack_18 = param_2[2];
  uStack_14 = param_2[3];
  uStack_20 = *param_2;
  uStack_1c = param_2[1];
  (**(code **)(*param_1 + 0x94))(param_1,&uStack_20);
  if (0 < param_1[0xf2]) {
    if (*(char *)((int)param_1 + 0x45b) != '\0') {
      (**(code **)(*param_1 + 0xa4))(param_1);
    }
    iStack_30 = param_1[1];
    iStack_2c = param_1[2];
    if ((char)param_1[0x117] != '\0') {
      iStack_2c = iStack_2c + 6;
    }
    iStack_24 = param_1[4];
    iStack_28 = param_1[3];
    FUN_6809e710(&iStack_30,4,10);
    FUN_6809e730(&iStack_30,0x78,0x28);
    if ((char)param_1[0x116] != '\0') {
      FUN_68093fd0(param_1[0x21],&iStack_30);
      *(undefined1 *)(param_1 + 0x116) = 0;
    }
    iStack_34 = iStack_24;
    iStack_3c = iStack_2c;
    iStack_38 = iStack_28;
    iStack_40 = iStack_30;
    if (*(char *)((int)param_1 + 0x45f) == '\0') {
      if ((char)param_1[0xfc] == '\0') {
        iVar2 = *param_1;
        uVar3 = 0;
      }
      else {
        iVar2 = FUN_6809da98(&iStack_30);
        FUN_68085288(&iStack_40,iVar2 / 2);
        (**(code **)(*param_1 + 0x9c))(param_1,&iStack_40,0);
        FUN_6809a880(&iStack_40,0,iVar2 / 2);
        iVar2 = *param_1;
        uVar3 = 1;
      }
    }
    else {
      (**(code **)(*param_1 + 0x9c))(param_1,&iStack_40,0);
      iVar2 = *param_1;
      uVar3 = 1;
    }
    (**(code **)(iVar2 + 0x9c))(param_1,&iStack_40,uVar3);
    (**(code **)(*param_1 + 0x98))(param_1);
    if (*(char *)((int)param_1 + 0x45b) != '\0') {
      (**(code **)(*param_1 + 0xa8))(param_1);
    }
    (**(code **)(*param_1 + 0xa0))(param_1);
    if (param_1[0xf4] != 0) {
      sVar1 = (short)param_1[0xf1] + (short)uStack_20;
      FUN_68094240(param_1[0x21],0xff0000);
      FUN_68087a58(param_1[0x21],(int)sVar1,(int)(short)uStack_1c,(int)(short)uStack_14);
      FUN_68094240(param_1[0x21],0x6c6c6c);
      FUN_68087a58(param_1[0x21],(int)(short)(sVar1 + 1),(int)(short)uStack_1c,(int)(short)uStack_14
                  );
    }
    (**(code **)(*param_1 + 0xb0))(param_1);
  }
  FUN_68094218(param_1[0x21]);
  return;
}

