// FUN_67fb058e @ 0x67fb058e (186 bytes)

undefined4 FUN_67fb058e(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = 0;
  bVar3 = true;
  uVar4 = 0;
  uVar6 = DAT_67fb0650;
  if (*(byte *)(param_1 + 0x88) < 2) {
    if (*(byte *)(param_1 + 0x88) == 0) {
      iVar2 = 0x12;
      uVar7 = (*(uint *)(DAT_67fb0644 + 0x1c) & 0x1ffff) >> 0x10;
    }
    else {
      iVar2 = 0xd;
      uVar7 = (*(uint *)(DAT_67fb0644 + 0x1c) & 0x3ffff) >> 0x11;
    }
    if (uVar7 == 0) {
      uVar7 = (*(uint *)(DAT_67fb0648 + 0x100) & 0x3fffff) >> 0x10;
    }
    else {
      uVar7 = *(uint *)(DAT_67fb0648 + 0x100) & 0x3f;
    }
    uVar7 = (uint)(((ulonglong)DAT_67fb064c / (ulonglong)uVar7) /
                  (ulonglong)(((uint)(*(int *)(DAT_67fb0644 + 0x24) << iVar2) >> 0x1d) + 1));
    if (uVar7 != 0) {
      uVar6 = uVar7;
    }
  }
  if (param_2 < uVar6) {
    do {
      while( true ) {
        uVar5 = 0;
        do {
          if (!bVar3) goto LAB_67fb0666;
          uVar7 = uVar6 / (uVar5 + 1);
          if (uVar4 != 0) {
            uVar7 = uVar7 / (uVar4 << 1);
          }
          if (param_2 < uVar7) {
            uVar5 = uVar5 + 1;
          }
          else {
            bVar3 = false;
          }
        } while (uVar5 < 0x10);
        if ((!bVar3) || (bVar1 = uVar4 != 0, uVar4 = uVar4 << 1, bVar1)) break;
        uVar4 = 1;
      }
LAB_67fb0666:
      if (0x80 < uVar4) {
        if (bVar3) {
          return 0xffffffc7;
        }
        break;
      }
    } while (bVar3);
  }
  else if (uVar6 != param_2) {
    return 0xffffffc7;
  }
  *param_3 = uVar5;
  *param_4 = uVar4;
  return 0;
}

