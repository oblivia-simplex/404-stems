// FUN_67fabf5c @ 0x67fabf5c (372 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fabf5c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_d0 [61];
  char acStack_93 [107];
  undefined4 uStack_28;
  
  piVar1 = _DAT_67fac0ac;
  uStack_28 = 0;
  if (*_DAT_67fac0ac == 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_67fb2740();
    if (-1 < iVar3) {
      FUN_67fb277e(1,_DAT_67fac0a4,0,3,1,0,0,0,0,0);
      iVar3 = FUN_67fabeba(param_1,param_2,&uStack_28);
      if (-1 < iVar3) {
        FUN_67fb3f8e(auStack_d0,0xa8);
      }
    }
    piVar2 = _DAT_67fac0ac;
    iVar5 = 0;
    do {
      if (iVar3 < 0) goto LAB_67fac06c;
      puVar6 = auStack_d0 + iVar5 * 0x54;
      iVar3 = FUN_67fafbf2(puVar6,iVar5);
      if ((acStack_93[iVar5 * 0x54] == '\x01') &&
         (iVar3 = func_0x67fafbfe(iVar5,puVar6), -1 < iVar3)) {
        iVar4 = func_0x67fb4936(0x728);
        piVar2[iVar5 + 1] = iVar4;
        if (iVar4 == 0) {
          iVar3 = -0x21;
          FUN_67fb277e(1,_DAT_67fac0a4,0,1,1,0xffffffdf,1,0x121,0,0);
        }
        else {
          iVar3 = FUN_67fabde2(iVar4,puVar6,iVar5,uStack_28);
          if (-1 < iVar3) {
            iVar3 = FUN_67fac5cc(iVar4);
          }
        }
      }
      iVar5 = (int)(char)((char)iVar5 + '\x01');
    } while (iVar5 < 2);
    if (iVar3 < 0) {
LAB_67fac06c:
      iVar5 = 0;
      do {
        iVar4 = piVar2[iVar5 + 1];
        if (iVar4 != 0) {
          FUN_67facd8a(iVar4);
          if (*(int *)(iVar4 + 0x7c) != 0) {
            thunk_EXT_FUN_800e2ca8();
            *(undefined4 *)(iVar4 + 0x7c) = 0;
          }
          FUN_67fa9248(iVar4);
          thunk_EXT_FUN_800e2ca8(iVar4);
          piVar2[iVar5 + 1] = 0;
        }
        iVar5 = (int)(char)((char)iVar5 + '\x01');
      } while (iVar5 < 2);
      FUN_67fb277e(1,_DAT_67fac4c0,0,3,2,0,0,0,0,0);
      FUN_67fb2762();
    }
    else {
      *piVar1 = 1;
      FUN_67fb277e(1,_DAT_67fac0a4,0,3,2,0,0,0,0,0);
    }
  }
  return iVar3;
}

