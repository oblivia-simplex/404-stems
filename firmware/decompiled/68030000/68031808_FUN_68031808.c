// FUN_68031808 @ 0x68031808 (722 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68031808(int *param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_2e4 [180];
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar7 = param_1[5];
  if (iVar7 < 0) {
    iVar7 = 2000;
  }
  FUN_6809e710(&local_30,param_1[3],param_1[4]);
  FUN_6809e730(&local_30,param_1[1],param_1[2]);
  iVar4 = FUN_6809b1f0(&local_30);
  uVar5 = FUN_6809da98(&local_30);
  iVar7 = FUN_68031748(iVar7,local_30,uStack_2c,iVar4,uVar5);
  if (iVar7 != 0) {
    FUN_6803df90(iVar7,_DAT_805922c8);
    FUN_6809e710(&local_30,0,0);
    FUN_6809e3a0(auStack_2e4,iVar7);
    sVar3 = (short)iVar4;
    sVar1 = (short)uVar5;
    iVar7 = iVar4 >> 0x1f;
    if (*param_1 - 3U < 2) {
      FUN_6809dad8(auStack_2e4,0x1000000,0x100000f);
      FUN_6809a810(auStack_2e4,0,0,(int)(short)(sVar3 + -1),(int)(short)(sVar1 + -1));
      FUN_6809dad8(auStack_2e4,0x100000f,0x1000000);
      FUN_68087fe8(auStack_2e4,0,0,(int)(short)(sVar3 + -1),(int)(short)(sVar1 + -1));
      if (param_1[0xc] != 0) {
        iVar2 = param_1[0xb];
        FUN_6809db98(auStack_2e4,(int)(short)param_1[0xd]);
        FUN_6809dad8(auStack_2e4,0x100000f,0xffffffff);
        FUN_6809aa60(auStack_2e4,(iVar4 - iVar7) * 0x8000 >> 0x10,(int)(short)iVar2,param_1[0xc]);
      }
    }
    else if (*param_1 == 5) {
      FUN_6809dad8(auStack_2e4,0x1000000,0x100000f);
      FUN_6809a810(auStack_2e4,0,0,(int)sVar3,(int)sVar1);
      FUN_6809dad8(auStack_2e4,0x100000f,0x1000000);
      FUN_68087fe8(auStack_2e4,1,1,(int)(short)(sVar3 + -2),(int)(short)(sVar1 + -2));
      if (param_1[0xc] != 0) {
        iVar2 = param_1[0xb];
        FUN_6809db98(auStack_2e4,(int)(short)param_1[0xd]);
        FUN_6809dad8(auStack_2e4,0x100000f,0xffffffff);
        FUN_6809aa60(auStack_2e4,(iVar4 - iVar7) * 0x8000 >> 0x10,(int)(short)((short)iVar2 + 1),
                     param_1[0xc]);
      }
    }
    else {
      FUN_6809dad8(auStack_2e4,0x1000000,0x100000f);
      FUN_6809a810(auStack_2e4,0,0,(int)(short)(sVar3 + -1),(int)(short)(sVar1 + -1));
      FUN_6809dad8(auStack_2e4,0x100000f,0x1000000);
      FUN_68087fe8(auStack_2e4,1,1,(int)(short)(sVar3 + -2),(int)(short)(sVar1 + -2));
      FUN_6809a810(auStack_2e4,1,1,(int)(short)(sVar3 + -2),10);
      if (param_1[9] != 0) {
        FUN_6809db98(auStack_2e4,0);
        FUN_6809dad8(auStack_2e4,0x1000000,0xffffffff);
        FUN_6809aa60(auStack_2e4,(iVar4 - iVar7) * 0x8000 >> 0x10,3,param_1[9]);
      }
      if (param_1[8] != 0) {
        local_224 = 0x2f314b;
        local_228 = 0x524f572f;
        local_22c = 0x45474150;
        local_230 = 0x582f3a47;
        uVar5 = thunk_EXT_FUN_0000f636(&local_230);
                    /* "IMG" */
        FUN_6809b880(uVar5,&LAB_68031adc);
        piVar6 = (int *)FUN_680881e0(&local_230);
        if (piVar6 != (int *)0x0) {
          iVar7 = param_1[6];
          iVar4 = param_1[7];
          FUN_6809dad8(auStack_2e4,0x100000f,0xffffffff);
          FUN_68088860(auStack_2e4,(int)(short)iVar7,(int)(short)iVar4,piVar6);
          (**(code **)(*piVar6 + 4))(piVar6);
        }
      }
      if (param_1[0xc] != 0) {
        iVar7 = param_1[0xb];
        iVar4 = param_1[10];
        FUN_6809db98(auStack_2e4,(int)(short)param_1[0xd]);
        FUN_6809dad8(auStack_2e4,0x100000f,0xffffffff);
        sVar3 = FUN_6809a468(auStack_2e4,param_1[0xc]);
        FUN_6809dba0(auStack_2e4,(int)(short)iVar4,
                     (int)(short)((short)iVar7 -
                                 (short)((uint)(int)(short)(sVar3 - (sVar3 >> 0xf)) >> 1)),
                     param_1[0xc]);
      }
    }
    FUN_6809e3e0(auStack_2e4);
  }
  return;
}

