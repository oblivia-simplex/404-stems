// FUN_67fa9360 @ 0x67fa9360 (264 bytes)

int FUN_67fa9360(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
                    /* "PW$" */
  iVar4 = 0;
  iVar8 = 0;
  bVar1 = false;
  iVar7 = 0;
  iVar6 = iVar4;
  if (*DAT_67fa9678 != 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fa9674,0,3,3,0,0,0,0,0);
    piVar2 = DAT_67fa9678;
    iVar6 = 0;
    do {
      iVar5 = piVar2[iVar6 + 1];
      if (iVar5 != 0) {
        for (uVar3 = 0; uVar3 < *(byte *)(iVar5 + 0x9b) + 1; uVar3 = uVar3 + 1 & 0xff) {
          if (bVar1) goto LAB_67fa93d2;
          if ((int)((uint)*(byte *)(iVar5 + uVar3 * 0x20 + 0x344) << 0x1e) < 0) {
            bVar1 = true;
          }
        }
        if (bVar1) {
LAB_67fa93d2:
          iVar4 = -0x1c;
        }
        else {
          FUN_67fa7676(*(undefined4 *)(iVar5 + 0x68),1,0xffffffff);
          iVar7 = FUN_67facd8a(iVar5);
          if (*(int *)(iVar5 + 0x7c) != 0) {
            thunk_EXT_FUN_800e2ca8();
            *(undefined4 *)(iVar5 + 0x7c) = 0;
          }
          iVar8 = FUN_67fa9248(iVar5);
          thunk_EXT_FUN_800e2ca8(iVar5);
          piVar2[iVar6 + 1] = 0;
        }
      }
      iVar6 = (int)(char)((char)iVar6 + '\x01');
    } while ((iVar6 < 2) && (-1 < iVar4));
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fa9674,0,3,4,0,0,0,0,0);
    iVar6 = iVar4;
    if (-1 < iVar4) {
      iVar5 = FUN_67fb2762();
                    /* "PW$" */
      *DAT_67fa9678 = 0;
      iVar6 = iVar7;
      if (((-1 < iVar7) && (iVar6 = iVar8, -1 < iVar8)) && (iVar6 = iVar4, iVar5 < 0)) {
        iVar6 = iVar5;
      }
    }
  }
  return iVar6;
}

