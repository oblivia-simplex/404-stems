// FUN_68017e58 @ 0x68017e58 (290 bytes)

void FUN_68017e58(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_82e0e755 == '\x01') {
    return;
  }
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 == 2) {
    iVar2 = func_0x68006d88();
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_67fe7448(2,0);
    if (iVar2 < 0) {
      return;
    }
  }
  iVar6 = (int)*(char *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 4);
  uVar3 = (uint)(char)bVar1;
  iVar2 = FUN_68007120();
  if (iVar2 != 1) {
    FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (uVar3 == 0) {
      FUN_67fe7588(iVar5,iVar6);
    }
    else if (uVar3 == 0x14) {
      FUN_67fe7928(iVar5,0,iVar6);
    }
    iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if ((iVar2 == 0) ||
       ((iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff), iVar2 != iVar5 &&
        (iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff), iVar2 != iVar5)))) {
      if (iVar6 == 0) {
        thunk_EXT_FUN_0000e668(0x8023cf7d);
        FUN_67fe3d90(0x80d4e630,uVar3,iVar5,0);
        if (uVar3 == 7) {
          FUN_6809be50(iVar5);
          iVar2 = FUN_6809e370(iVar5);
          if (iVar2 != 0) {
            FUN_6809cf38(0x80d4e630,0xffffffff,iVar5);
            iVar2 = FUN_6809e458(iVar5);
            if (iVar2 != 0) {
              FUN_6809e530();
            }
            iVar2 = FUN_6809e0e8(iVar5);
            if (iVar2 != 0) {
              FUN_6809dfb0(iVar2,1);
            }
            FUN_6809e388(iVar5);
          }
        }
        iVar2 = prj_get_param(0x82e2cd08,0x79,iVar5);
        if ((((int)uVar3 < 0xc) && (uVar3 != 8)) && ((uVar3 & 0xfffffffd) != 5 && iVar2 != 0)) {
          iVar6 = 0;
          do {
            if (((iVar5 != iVar6) &&
                (iVar4 = prm_get(&DAT_82e009d0,0xc3,0xffffffff), iVar6 != iVar4)) &&
               ((iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff), iVar6 != iVar4 &&
                (iVar4 = prj_get_param(0x82e2cd08,0x79,iVar6), iVar4 == iVar2)))) {
              FUN_67fe3d90(0x80d4e630,uVar3,iVar6,0);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0xa0);
        }
        return;
      }
      if ((uVar3 < 0x11) && ((1 << (uint)bVar1 & 0x19060U) != 0)) {
        func_0x6814b550(&DAT_80591800);
      }
      FUN_68074708(&DAT_80591800,uVar3,iVar5,iVar6,0,0,0);
    }
  }
  return;
}

