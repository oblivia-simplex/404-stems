// FUN_67fabbca @ 0x67fabbca (220 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fabbca(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = FUN_67fa7676(*(undefined4 *)(param_1 + 0x68),1,0xffffffff);
  if (iVar1 < 0) {
    uVar4 = 0x6e0;
    puVar5 = &DAT_67faac98;
                    /* "sdd" */
    pcVar3 = s_sdd_67faac9c;
    iVar2 = iVar1;
  }
  else {
    iVar1 = FUN_67facc32(param_1);
    if (iVar1 < 0) {
      auStack_28[0] = 0xf1;
      uStack_24 = *(undefined4 *)(param_1 + 0x5c);
      uStack_20 = 0;
      iVar2 = FUN_67fa6b3e(*(undefined4 *)(param_1 + 0x54),auStack_28,0xc,2000);
      if (iVar2 < 0) {
                    /* "sdd" */
        FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar2,1,0x704,&DAT_67faac98,param_1 + 0x6c);
      }
      else {
        *(undefined1 *)(param_1 + 0x8a) = 0;
      }
    }
    else {
      iVar1 = FUN_67faba88(param_1,1);
    }
    iVar2 = func_0x67fa7578(*(undefined4 *)(param_1 + 0x68),1);
    if (-1 < iVar2) {
      return iVar1;
    }
    uVar4 = 0x713;
    puVar5 = (undefined *)0x67fac0a0;
    pcVar3 = _DAT_67fac0a4;
  }
  FUN_67fb277e(1,pcVar3,0,1,6,iVar2,1,uVar4,puVar5,param_1 + 0x6c);
  return iVar1;
}

