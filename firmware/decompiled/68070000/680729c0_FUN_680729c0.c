// FUN_680729c0 @ 0x680729c0 (546 bytes)

int FUN_680729c0(int param_1,int param_2,undefined2 *param_3,int param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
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
  if (((iStack_34 != 0) && (iVar2 = FUN_6807b996(iStack_34,0x68072a70,1,0,1), iVar2 != 0)) &&
     (((param_2 != 0 || param_3 != (undefined2 *)0x0) || param_4 != 0) ||
      param_5 != (undefined2 *)0x0)) {
    iVar2 = FUN_6806aa74(iStack_34);
    if (iVar2 == 0) {
      iVar2 = 9;
      goto LAB_68072a9a;
    }
    if (((((param_2 == 0) || (iVar3 = func_0x68075db0(), iVar3 != 0)) &&
         ((param_3 == (undefined2 *)0x0 || (iVar3 = FUN_68075de6(iVar2,param_3), iVar3 != 0)))) &&
        ((param_4 == 0 || (iVar3 = func_0x68075db0(), iVar3 != 0)))) &&
       ((param_5 == (undefined2 *)0x0 || (iVar3 = FUN_68075de6(iVar2,param_5), iVar3 != 0)))) {
      if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b)) ||
         (iVar3 = FUN_6807b7d8(iStack_34), iVar3 != 1)) {
        iVar3 = iVar2 + 0xaa090;
        FUN_680786c8();
        *(int *)(iVar2 + 0xaa06c) = iVar1;
        *(undefined4 *)(iVar2 + 0xaa070) = auStack_3c[0];
        iVar4 = FUN_68079510(iVar2);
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
        *(undefined4 *)(iVar2 + 0xaa068) = 0;
        if (param_2 == 0) {
          uStack_74 = 0xffff;
          uStack_72 = 0xffff;
          uStack_70 = 0xffff;
        }
        else {
          FUN_6807f378(&uStack_74,param_2,6);
        }
        if (param_3 == (undefined2 *)0x0) {
          uStack_6c = 0xffff;
          uStack_68 = 0xffff;
          uStack_6e = 0xffff;
          uStack_6a = 0xffff;
          uStack_66 = 0xffff;
          uStack_64 = 0;
        }
        else {
          uStack_6e = *param_3;
          uStack_6c = param_3[1];
          uStack_6a = param_3[2];
          uStack_68 = param_3[3];
          uStack_66 = param_3[4];
          uStack_64 = param_3[5];
        }
        if (param_4 == 0) {
          uStack_60 = 0xffff;
          uStack_62 = 0xffff;
          uStack_5e = 0xffff;
        }
        else {
          FUN_6807f378(&uStack_62,param_4,6);
        }
        if (param_5 == (undefined2 *)0x0) {
          uStack_5c = 0xffff;
          uStack_58 = 0xffff;
          uStack_5a = 0xffff;
          uStack_56 = 0xffff;
        }
        else {
          uStack_5c = *param_5;
          uStack_5a = param_5[1];
          uStack_58 = param_5[2];
          uStack_56 = param_5[3];
        }
        uStack_48 = 0xffff;
        uStack_50 = 0xffff;
        uStack_4c = 0xffff;
        uStack_46 = 0xffff;
        uStack_54 = 0xffff;
        uStack_4e = 0xffff;
        uStack_4a = 0xffff;
        uStack_44 = 0xffff;
        uStack_52 = 0;
        iVar4 = FUN_680707dc(iVar2,iStack_34,&uStack_74);
        if ((iVar4 != 0) || (iVar4 = FUN_6807849c(iVar2,0), iVar4 != 0)) {
          *(int *)(iVar1 + 0x11e8) = iVar4;
        }
        *(undefined4 *)(iVar2 + 0xaa068) = 0;
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3);
        return iVar4;
      }
      iVar2 = 0x24;
      goto LAB_68072a9a;
    }
  }
  iVar2 = 10;
LAB_68072a9a:
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

