// FUN_67fdf5a0 @ 0x67fdf5a0 (950 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdf5a0(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = (undefined1)param_3;
  if (*(int *)(param_1 + 0x4b4) != 2) {
    switch(param_2) {
    case 0x72:
      iVar5 = param_1 + 0x538;
      if (param_4 == 0) {
        iVar5 = param_1 + 0x4bc;
      }
      *(bool *)(iVar5 + 0x69) = param_3 != 0;
      return;
    case 0x73:
      iVar5 = param_1 + 0x538;
      if (param_4 == 0) {
        iVar5 = param_1 + 0x4bc;
      }
      *(bool *)(iVar5 + 4) = param_3 != 0;
      return;
    case 0x74:
      iVar5 = param_1 + 0x538;
      if (param_4 == 0) {
        iVar5 = param_1 + 0x4bc;
      }
      *(bool *)(iVar5 + 0x78) = param_3 != 0;
      return;
    case 0x75:
      iVar5 = param_1 + 0x538;
      if (param_4 == 0) {
        iVar5 = param_1 + 0x4bc;
      }
      *(bool *)(iVar5 + 0x70) = param_3 != 0;
      return;
    case 0x76:
      uVar4 = (uint)*(byte *)(param_1 + 0xd6d);
      bVar1 = *(byte *)(param_1 + 0xd6f);
      *(byte *)(param_1 + 0xd71) = bVar1;
      if (((uVar4 < bVar1) || ((int)param_3 < (int)uVar4)) &&
         ((bVar1 < uVar4 || ((int)uVar4 < (int)param_3)))) {
        *(undefined1 *)(param_1 + 0xd6f) = uVar2;
        return;
      }
      *(undefined1 *)(param_1 + 0xd6d) = uVar2;
      if (*(char *)(param_1 + 0x4bb) == '\0') {
        FUN_68099568(0xb0,0x13,param_3 & 0xff);
        uVar3 = *(undefined1 *)(param_1 + 0xd6d);
      }
      else {
        if ((param_3 & 0xff) == 0x7f) {
          param_3 = 0xf;
        }
        uVar3 = (undefined1)param_3;
        *(undefined1 *)(param_1 + 0xd6d) = uVar3;
      }
      FUN_68093940(param_1,2,uVar3);
      FUN_67fe2d78(param_1);
      *(undefined1 *)(param_1 + 0xd6f) = uVar2;
      return;
    case 0x77:
      uVar4 = (uint)*(byte *)(param_1 + 0xd6e);
      bVar1 = *(byte *)(param_1 + 0xd70);
      *(byte *)(param_1 + 0xd72) = bVar1;
      if (((uVar4 < bVar1) || ((int)param_3 < (int)uVar4)) &&
         ((bVar1 < uVar4 || ((int)uVar4 < (int)param_3)))) {
        *(undefined1 *)(param_1 + 0xd70) = uVar2;
        return;
      }
      *(undefined1 *)(param_1 + 0xd6e) = uVar2;
      if (*(char *)(param_1 + 0x4bb) == '\0') {
        FUN_68099568(0xb1,0x13,param_3 & 0xff);
        uVar3 = *(undefined1 *)(param_1 + 0xd6e);
      }
      else {
        if ((param_3 & 0xff) == 0x7f) {
          param_3 = 0xf;
        }
        uVar3 = (undefined1)param_3;
        *(undefined1 *)(param_1 + 0xd6e) = uVar3;
      }
      FUN_68093940(param_1,3,uVar3);
      FUN_67fe2d78(param_1);
      *(undefined1 *)(param_1 + 0xd70) = uVar2;
      return;
    case 0x78:
      goto switchD_67fdf5c4_caseD_78;
    default:
      return;
    }
  }
  iVar5 = FUN_6809f9e0(0x2a,param_2,param_3,0);
  if (iVar5 == 0) {
    if (param_2 != 0x78) {
      if (param_2 == 0x77) {
        *(undefined1 *)(param_1 + 0xdd9) = uVar2;
        *(undefined1 *)(param_1 + 0xd8e) = *(undefined1 *)(param_1 + 0xd88);
        if (*(char *)(param_1 + 0x4bb) == '\0') {
          FUN_68099568(0xbe,0x49,param_3 & 0xff);
          *(undefined1 *)(param_1 + 0xd88) = uVar2;
          return;
        }
        thunk_EXT_FUN_0000e668(0x802452df,0x49);
        *(undefined1 *)(param_1 + 0xdd9) = uVar2;
        *(undefined1 *)(param_1 + 0xd88) = uVar2;
        _DAT_802496f0 = 0xffff;
        return;
      }
      if (param_2 == 0x76) {
        *(undefined1 *)(param_1 + 0xd8d) = *(undefined1 *)(param_1 + 0xd87);
        *(undefined1 *)(param_1 + 0xdd7) = uVar2;
        if (*(char *)(param_1 + 0x4bb) == '\0') {
          FUN_68099568(0xbe,0x47,param_3 & 0xff);
          *(undefined1 *)(param_1 + 0xd87) = uVar2;
          return;
        }
        thunk_EXT_FUN_0000e668(0x802452df,0x47);
        *(undefined1 *)(param_1 + 0xdd7) = uVar2;
        *(undefined1 *)(param_1 + 0xd87) = uVar2;
        _DAT_802496f0 = 0xffff;
        return;
      }
      return;
    }
    *(undefined1 *)(param_1 + 0xddb) = uVar2;
    *(undefined1 *)(param_1 + 0xd8f) = *(undefined1 *)(param_1 + 0xd89);
    if (*(char *)(param_1 + 0x4bb) == '\0') {
      FUN_68099568(0xbe,0x4b,param_3 & 0xff);
    }
    else {
      thunk_EXT_FUN_0000e668(0x802452df,0x4b);
      *(undefined1 *)(param_1 + 0xddb) = uVar2;
      _DAT_802496f0 = 0xffff;
    }
    *(undefined1 *)(param_1 + 0xd89) = uVar2;
  }
  else {
    if (param_2 == 0x78) {
      *(undefined1 *)(param_1 + 0xd8c) = *(undefined1 *)(param_1 + 0xd86);
      *(undefined1 *)(param_1 + 0xdda) = uVar2;
      if (*(char *)(param_1 + 0x4bb) == '\0') {
        FUN_68099568(0xbe,0x4a,param_3 & 0xff);
        *(undefined1 *)(param_1 + 0xd86) = uVar2;
        return;
      }
      thunk_EXT_FUN_0000e668(0x802452df,0x4a);
      *(undefined1 *)(param_1 + 0xdda) = uVar2;
      *(undefined1 *)(param_1 + 0xd86) = uVar2;
      _DAT_802496f0 = 0xffff;
      return;
    }
    if (param_2 == 0x77) {
      *(undefined1 *)(param_1 + 0xd8b) = *(undefined1 *)(param_1 + 0xd85);
      *(undefined1 *)(param_1 + 0xdd8) = uVar2;
      if (*(char *)(param_1 + 0x4bb) == '\0') {
        FUN_68099568(0xbe,0x48,param_3 & 0xff);
        *(undefined1 *)(param_1 + 0xd85) = uVar2;
        return;
      }
      thunk_EXT_FUN_0000e668(0x802452df,0x48);
      *(undefined1 *)(param_1 + 0xdd8) = uVar2;
      *(undefined1 *)(param_1 + 0xd85) = uVar2;
      _DAT_802496f0 = 0xffff;
      return;
    }
    if (param_2 == 0x76) {
      *(undefined1 *)(param_1 + 0xd8a) = *(undefined1 *)(param_1 + 0xd84);
      *(undefined1 *)(param_1 + 0xdd6) = uVar2;
      if (*(char *)(param_1 + 0x4bb) == '\0') {
        FUN_68099568(0xbe,0x46,param_3 & 0xff);
        *(undefined1 *)(param_1 + 0xd84) = uVar2;
        return;
      }
      thunk_EXT_FUN_0000e668(0x802452df,0x46);
      *(undefined1 *)(param_1 + 0xdd6) = uVar2;
      *(undefined1 *)(param_1 + 0xd84) = uVar2;
      _DAT_802496f0 = 0xffff;
      return;
    }
  }
  return;
switchD_67fdf5c4_caseD_78:
  if (*(char *)(param_1 + 0xd79) != '\0') {
    FUN_680a3d30(0x82dfeed0,0x57,param_3,0xffffffff);
    return;
  }
  if (*(char *)(param_1 + 0x4b8) != '\0') {
    uVar4 = (uint)*(byte *)(param_1 + 0xd75);
    bVar1 = *(byte *)(param_1 + 0xd77);
    *(byte *)(param_1 + 0xd76) = bVar1;
    if (((uVar4 < bVar1) || ((int)param_3 < (int)uVar4)) &&
       ((bVar1 < uVar4 || ((int)uVar4 < (int)param_3)))) {
      *(undefined1 *)(param_1 + 0xd77) = uVar2;
      return;
    }
    *(undefined1 *)(param_1 + 0xd75) = uVar2;
    if (*(char *)(param_1 + 0x4bb) == '\0') {
      FUN_68099568(0xbf,0xb,param_3 & 0xff);
    }
    FUN_68093940(param_1,2,*(undefined1 *)(param_1 + 0xd6d));
    FUN_68093940(param_1,3,*(undefined1 *)(param_1 + 0xd6e));
    FUN_67fe2d78(param_1);
    *(undefined1 *)(param_1 + 0xd77) = uVar2;
    return;
  }
  return;
}

