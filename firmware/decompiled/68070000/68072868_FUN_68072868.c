// FUN_68072868 @ 0x68072868 (344 bytes)

int FUN_68072868(int param_1,int param_2,undefined2 *param_3,int param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_74 [6];
  undefined2 uStack_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined1 auStack_62 [6];
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined4 auStack_3c [2];
  int iStack_34;
  int iStack_30;
  undefined2 *puStack_2c;
  int iStack_28;
  
  auStack_3c[0] = 0;
  iStack_34 = param_1;
  iStack_30 = param_2;
  puStack_2c = param_3;
  iStack_28 = param_4;
  iVar1 = FUN_68079a72(auStack_3c);
  if (((((param_1 == 0) || (iVar2 = FUN_6807b996(param_1,0x68072a70,1,0,1), iVar2 == 0)) ||
       (iStack_30 == 0)) || ((param_3 == (undefined2 *)0x0 || (iStack_28 == 0)))) ||
     (param_5 == (undefined2 *)0x0)) {
    iVar2 = 10;
  }
  else {
    iVar2 = FUN_6806aa74(param_1);
    if (iVar2 == 0) {
      iVar2 = 9;
    }
    else {
      if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b)) ||
         (iVar3 = FUN_6807b7d8(param_1), iVar3 != 1)) {
        iVar3 = iVar2 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar2 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar2 + 0xaa070) = auStack_3c[0];
        iVar4 = FUN_680793c4(iVar2);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(iVar3);
          *(int *)(iVar1 + 0x11e8) = iVar4;
          return iVar4;
        }
        iVar4 = FUN_68079fc6(iVar2);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar1 + 0x11e8) = 0x31;
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(iVar3);
          return 0x31;
        }
        iVar4 = FUN_6807076c(iVar2,param_1,auStack_74);
        if (iVar4 == 0) {
          FUN_6807f378(iStack_30,auStack_74,6);
          *param_3 = uStack_6e;
          param_3[1] = uStack_6c;
          param_3[2] = uStack_6a;
          param_3[3] = uStack_68;
          param_3[4] = uStack_66;
          param_3[5] = uStack_64;
          FUN_6807f378(iStack_28,auStack_62,6);
          *param_5 = uStack_5c;
          param_5[1] = uStack_5a;
          param_5[2] = uStack_58;
          param_5[3] = uStack_56;
          param_5[4] = uStack_54;
          param_5[5] = uStack_52;
        }
        else {
          *(int *)(iVar1 + 0x11e8) = iVar4;
        }
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3);
        return iVar4;
      }
      iVar2 = 0x24;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

