// FUN_680fb918 @ 0x680fb918 (458 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680fb918(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = 0;
  iVar2 = prj_get_param(0x82e2cd08,0,0);
  uVar3 = FUN_6809ef98(0x82e01144,0x3a,0);
  if (param_2 + -0x25 + ((iVar2 / 5) * 5 - iVar2) == 0) {
    iVar8 = 0;
    iVar7 = 0;
    do {
      iVar5 = iVar2 * 0x10 + iVar8;
      iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                        (&DAT_82e009d0,
                         (int)(short)((short)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c) >> 4) + 0x17),
                         0xffffffff);
      if (iVar4 != 0) {
        return 0;
      }
      iVar4 = prm_get(&DAT_82e009d0,0x7a,(int)(short)iVar5);
      iVar8 = iVar8 + 1;
      if (iVar4 - 1U < 2) {
        iVar7 = iVar7 + 1;
      }
    } while (iVar8 != 0x10);
    if (iVar7 != 0) {
      uVar3 = 0;
    }
    uVar1 = (ushort)(iVar2 * 0x10);
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)uVar1);
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 1));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 2));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 3));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 4));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 5));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 6));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 7));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 8));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 9));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 10));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 0xb));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 0xc));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 0xd));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 0xe));
    prm_set(&DAT_82e009d0,0x7a,uVar3,(int)(short)(uVar1 | 0xf));
    uVar6 = 1;
    _DAT_802496f0 = _DAT_802496f0 | 2;
  }
  return uVar6;
}

