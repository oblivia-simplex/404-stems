// FUN_68058ec0 @ 0x68058ec0 (414 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68058ec0(int param_1,uint param_2,undefined1 param_3,uint param_4,undefined1 param_5,
                 int param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  char acStack_40 [8];
  uint uStack_38;
  char cStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  uint uStack_2c;
  uint uStack_28;
  
  iVar1 = FUN_68019f00(param_1,&uStack_28,&uStack_2c);
  if (iVar1 == 1) {
    if (param_4 == 0) {
      param_4 = 1;
    }
    if ((int)param_7 < 1) {
      if (0x7fffffff < param_7) {
        uVar3 = uStack_28 + param_7;
        uStack_2c = uStack_28 - 1;
        if ((int)uVar3 < *(int *)(_DAT_80591f60 + 0x44)) {
          uStack_28 = uVar3;
          FUN_6801b1a8(*(int *)(_DAT_80591f60 + 0x48) + -0x78,param_2);
          uStack_2c = *(uint *)(_DAT_80591f60 + 0x48);
          uStack_28 = uStack_2c + param_7;
          if (uStack_2c <= uStack_28 + param_4) {
            param_4 = uStack_2c + ~uStack_28;
          }
        }
        else {
          iVar1 = uStack_28 - 0x78;
          uStack_28 = uVar3;
          FUN_6801b1a8(iVar1,param_2);
        }
        param_1 = param_1 + -1;
        if ((int)(uStack_2c - 1) <= (int)uStack_28) {
          uStack_28 = uStack_2c - 2;
        }
      }
    }
    else {
      uStack_28 = uStack_28 + param_7;
      if ((int)(uStack_2c - 1) <= (int)uStack_28) {
        uStack_28 = uStack_2c - 2;
      }
      if (*(uint *)(_DAT_80591f60 + 0x48) <= uStack_28 + param_4) {
        param_4 = *(uint *)(_DAT_80591f60 + 0x48) + ~uStack_28;
      }
    }
    if (((param_6 != 0) && (uStack_2c - uStack_28 <= param_4)) &&
       (param_4 = (uStack_2c - uStack_28) - 1, param_4 == 0)) {
      param_4 = 1;
    }
    cStack_34 = '\0';
    uStack_33 = (undefined1)param_2;
    uStack_32 = 0x7e < (int)param_2;
    if ((bool)uStack_32) {
      uStack_33 = (undefined1)(param_2 - 0x50);
      param_2 = param_2 - 0x50 & 0xff;
    }
    _DAT_80591ffc = (uint)(byte)uStack_32;
    uStack_2f = 0x40;
    uStack_2e = (undefined2)param_4;
    uStack_31 = param_5;
    uStack_30 = param_3;
    uVar2 = FUN_68086438((int)_DAT_80591ff6);
    uStack_38 = uStack_28;
    iVar1 = FUN_68084f78(uVar2,&uStack_38);
    if ((iVar1 == 1) && (uStack_38 == uStack_28)) {
      FUN_68085038(uVar2,&cStack_34,8);
    }
    else {
      iVar1 = FUN_68084fd0(uVar2,acStack_40);
      cVar5 = acStack_40[0];
      if (iVar1 == 0) {
        cVar5 = '\0';
        cVar4 = '\0';
      }
      else {
        cVar4 = (char)uStack_28 - (char)uStack_38;
        acStack_40[0] = cVar4;
        FUN_68084e00(uVar2,acStack_40,6);
      }
      cStack_34 = cVar5 - cVar4;
      FUN_68085038(uVar2,&cStack_34,7);
      func_0x68016d20(uStack_28);
    }
    FUN_680864b8(uVar2);
    func_0x680110f0((int)(short)param_1,param_2,_DAT_80591ffc);
    uRam80591fbc = 1;
  }
  return;
}

