// FUN_680056e8 @ 0x680056e8 (374 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680056e8(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_25;
  undefined2 local_1c;
  
  piVar1 = _DAT_802e7644;
  if (-1 < (int)((uint)DAT_802e765c << 0x1e)) {
    return 0xffffffff;
  }
  if ((param_1 & 0xf0000) == 0) {
    uVar4 = param_1 & 0xff;
    if (uVar4 == 0x19) {
      FUN_68005fc0(*_DAT_802e7644,_DAT_802e764c);
      return 0;
    }
    if (uVar4 == 0x18) {
      FUN_68005fd8(*_DAT_802e7644,_DAT_802e764c);
      return 0;
    }
    FUN_67fc8470(&local_2c);
    if (uVar4 == 1) {
      if ((param_1 & 0x700) == 0x700) {
        local_27 = 1;
      }
      else {
        if ((param_1 & 0x700) != 0) {
          return 0xfffffff7;
        }
        local_27 = 0;
      }
      uVar4 = param_1 & 0x3000;
      if (uVar4 == 0) {
        local_28 = 0;
      }
      else if (uVar4 == 0x2000) {
        local_28 = 3;
      }
      else {
        if (uVar4 != 0x1000) {
          return 0xfffffff6;
        }
        local_28 = 2;
      }
      if ((param_1 & 0xc000) != 0) {
        if ((param_1 & 0xc000) != 0x4000) {
          return 0xfffffff5;
        }
        local_25 = 1;
      }
      local_2c = param_2;
      if ((int)((uint)DAT_802e765c << 0x1d) < 0) {
        FUN_68005c28(*piVar1);
        DAT_802e765c = DAT_802e765c & 0xfb;
      }
      local_1c = 0x101;
      iVar2 = *piVar1;
      uVar3 = (*(code *)piVar1[1])();
      iVar2 = FUN_67fc8488(iVar2,&local_2c,uVar3);
      if (iVar2 == 0x521) {
        return 0xfffffff8;
      }
      DAT_802e765c = DAT_802e765c | 4;
      return 0;
    }
    if (uVar4 == 0x16) {
      iVar2 = *piVar1;
      if (param_2 != 0) {
        *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0x40000;
        return 0;
      }
      *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) & 0xfffbffff;
      return 0;
    }
    if (uVar4 == 0x15) {
      iVar2 = *piVar1;
      if (param_2 != 0) {
        *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0x80000;
        return 0;
      }
      *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) & 0xfff7ffff;
      return 0;
    }
  }
  return 0xfffffffc;
}

