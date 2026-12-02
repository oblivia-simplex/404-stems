// FUN_67fae222 @ 0x67fae222 (220 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fae222(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  puVar4 = (uint *)(param_1 + 0xa0);
  if (*(int *)(param_1 + 0x94) == 2) {
    iVar2 = FUN_67fadc1c(param_1,0,param_2,param_3,param_4);
    return iVar2;
  }
  iVar2 = FUN_67fadbe8(param_1);
  if (-1 < iVar2) {
    FUN_67facf4c(param_1);
    if (param_4 == 1) {
      iVar2 = FUN_67fae0dc(param_1,param_2,param_3,puVar4);
    }
    else {
      iVar2 = FUN_67fadf7a(param_1,param_2,param_3,param_4,puVar4);
    }
    uVar1 = DAT_67fae2ec;
    if (-1 < iVar2) {
      if ((*puVar4 & DAT_67fae2ec) == 0) {
        iVar2 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
        if (iVar2 < 0) goto LAB_67fae28e;
        if ((*puVar4 & uVar1) == 0) {
          return iVar2;
        }
      }
      iVar2 = -0x39;
    }
  }
LAB_67fae28e:
  iVar3 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
  if (iVar3 == -0x3a) {
    iVar2 = -0x3a;
  }
  else if (iVar3 < 0) {
    *(undefined1 *)(param_1 + 0x8a) = 1;
    iVar2 = -5;
    FUN_67fb277e(1,_DAT_67fae308,0,1,7,0xfffffffb,2,0x999,&DAT_67fae304,param_1 + 0x6c);
  }
  return iVar2;
}

