// FUN_680dbaf8 @ 0x680dbaf8 (1504 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680dbaf8(char *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x4b4) != 2) {
    switch(param_2) {
    case 0x14:
      if (param_1[0x685] == '\x03') {
        if ((param_1[0x4bb] != '\0') ||
           ((FUN_68099568(0xbf,4,0x7f), *(int *)(param_1 + 0x4b4) != 2 && (param_1[0x685] != '\0')))
           ) {
          param_1[0x685] = '\0';
          thunk_EXT_FUN_0000e668(0x802452cd,0);
        }
      }
      else if ((param_1[0x4bb] != '\0') ||
              ((FUN_68099568(0xbf,2,0x7f), *(int *)(param_1 + 0x4b4) != 2 &&
               (param_1[0x685] != '\x03')))) {
        param_1[0x685] = '\x03';
        thunk_EXT_FUN_0000e668(0x802452cd,3);
      }
      param_1[0x34c] = -1;
      param_1[0x34d] = -1;
      param_1[0x34e] = -1;
      param_1[0x34f] = -1;
      param_1[0x350] = -0x50;
      param_1[0x351] = '\0';
      param_1[0x352] = '\0';
      param_1[0x353] = '\0';
      param_1[0x354] = '\x0f';
      param_1[0x355] = '\0';
      param_1[0x356] = '\0';
      param_1[0x357] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    case 0x15:
      if (param_1[0x685] == '\x01') {
        if ((param_1[0x4bb] != '\0') ||
           ((FUN_68099568(0xbf,4,0x7f), *(int *)(param_1 + 0x4b4) != 2 && (param_1[0x685] != '\0')))
           ) {
          param_1[0x685] = '\0';
          thunk_EXT_FUN_0000e668(0x802452cd,0);
        }
      }
      else if ((param_1[0x4bb] != '\0') ||
              ((FUN_68099568(0xbf,0,0x7f), *(int *)(param_1 + 0x4b4) != 2 &&
               (param_1[0x685] != '\x01')))) {
        param_1[0x685] = '\x01';
        thunk_EXT_FUN_0000e668(0x802452cd,1);
      }
      param_1[0x358] = -1;
      param_1[0x359] = -1;
      param_1[0x35a] = -1;
      param_1[0x35b] = -1;
      param_1[0x35c] = -0x50;
      param_1[0x35d] = '\0';
      param_1[0x35e] = '\0';
      param_1[0x35f] = '\0';
      param_1[0x360] = '\x0f';
      param_1[0x361] = '\0';
      param_1[0x362] = '\0';
      param_1[0x363] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    case 0x17:
      if (param_1[0xd79] != '\0') {
        param_1[0xd79] = '\0';
        cVar2 = FUN_6809fab0(3);
        param_1[0xd77] = cVar2;
        param_1[0xd76] = cVar2;
        _DAT_802496f0 = 0xffff;
        return;
      }
      param_1[0xd79] = '\x01';
      break;
    case 0x18:
      if (param_1[0xd79] == '\0') {
        cVar2 = param_1[0x4b8];
        if (cVar2 == '\0') {
          cVar1 = FUN_6809fab0(3);
          param_1[0xd77] = cVar1;
        }
        param_1[0x4b8] = cVar2 == '\0';
        _DAT_802496f0 = 0xffff;
        return;
      }
      break;
    case 0x1f:
      if (param_1[0x685] == '\x02') {
        if ((param_1[0x4bb] != '\0') ||
           ((FUN_68099568(0xbf,4,0x7f), *(int *)(param_1 + 0x4b4) != 2 && (param_1[0x685] != '\0')))
           ) {
          param_1[0x685] = '\0';
          thunk_EXT_FUN_0000e668(0x802452cd,0);
        }
      }
      else if ((param_1[0x4bb] != '\0') ||
              ((FUN_68099568(0xbf,1,0x7f), *(int *)(param_1 + 0x4b4) != 2 &&
               (param_1[0x685] != '\x02')))) {
        param_1[0x685] = '\x02';
        thunk_EXT_FUN_0000e668(0x802452cd,2);
      }
      param_1[0x3d0] = -1;
      param_1[0x3d1] = -1;
      param_1[0x3d2] = -1;
      param_1[0x3d3] = -1;
      param_1[0x3d4] = -0x50;
      param_1[0x3d5] = '\0';
      param_1[0x3d6] = '\0';
      param_1[0x3d7] = '\0';
      param_1[0x3d8] = '\x0f';
      param_1[0x3d9] = '\0';
      param_1[0x3da] = '\0';
      param_1[0x3db] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    case 0x21:
      if (*(int *)(param_1 + 0x4b4) == 0) {
        if (param_1[0x685] == '\x04') {
          if ((param_1[0x4bb] != '\0') ||
             ((FUN_68099568(0xbf,4,0x7f), *(int *)(param_1 + 0x4b4) != 2 && (param_1[0x685] != '\0')
              ))) {
            param_1[0x685] = '\0';
            thunk_EXT_FUN_0000e668(0x802452cd,0);
          }
        }
        else if ((param_1[0x4bb] != '\0') ||
                ((FUN_68099568(0xbf,3,0x7f), *(int *)(param_1 + 0x4b4) != 2 &&
                 (param_1[0x685] != '\x04')))) {
          param_1[0x685] = '\x04';
          thunk_EXT_FUN_0000e668(0x802452cd,4);
        }
        param_1[1000] = -1;
        param_1[0x3e9] = -1;
        param_1[0x3ea] = -1;
        param_1[0x3eb] = -1;
        param_1[0x3ec] = -0x50;
        param_1[0x3ed] = '\0';
        param_1[0x3ee] = '\0';
        param_1[0x3ef] = '\0';
        param_1[0x3f0] = '\x0f';
        param_1[0x3f1] = '\0';
        param_1[0x3f2] = '\0';
        param_1[0x3f3] = '\0';
        _DAT_802496f0 = 0xffff;
        return;
      }
      break;
    case 0x22:
      if (param_1[0x685] != '\0') {
        if ((param_1[0x4bb] != '\0') ||
           ((FUN_68099568(0xbf,4,0x7f), *(int *)(param_1 + 0x4b4) != 2 && (param_1[0x685] != '\0')))
           ) {
          param_1[0x685] = '\0';
          thunk_EXT_FUN_0000e668(0x802452cd,0);
        }
        param_1[0x3f4] = -1;
        param_1[0x3f5] = -1;
        param_1[0x3f6] = -1;
        param_1[0x3f7] = -1;
        param_1[0x3f8] = -0x50;
        param_1[0x3f9] = '\0';
        param_1[0x3fa] = '\0';
        param_1[0x3fb] = '\0';
        param_1[0x3fc] = '\x0f';
        param_1[0x3fd] = '\0';
        param_1[0x3fe] = '\0';
        param_1[0x3ff] = '\0';
        _DAT_802496f0 = 0xffff;
        return;
      }
      break;
    case 0x25:
      if (param_1[0x4bb] == '\0') {
        FUN_68099568(0xbf,0xc,0x7f);
      }
      param_1[0x418] = '\f';
      param_1[0x419] = '\0';
      param_1[0x41a] = '\0';
      param_1[0x41b] = '\0';
      param_1[0x41c] = -0x50;
      param_1[0x41d] = '\0';
      param_1[0x41e] = '\0';
      param_1[0x41f] = '\0';
      param_1[0x420] = '\x0f';
      param_1[0x421] = '\0';
      param_1[0x422] = '\0';
      param_1[0x423] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    case 0x26:
      if (param_1[0x4bb] == '\0') {
        FUN_68099568(0xbf,0xd,0x7f);
      }
      param_1[0x424] = '\r';
      param_1[0x425] = '\0';
      param_1[0x426] = '\0';
      param_1[0x427] = '\0';
      param_1[0x428] = -0x50;
      param_1[0x429] = '\0';
      param_1[0x42a] = '\0';
      param_1[0x42b] = '\0';
      param_1[0x42c] = '\x0f';
      param_1[0x42d] = '\0';
      param_1[0x42e] = '\0';
      param_1[0x42f] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    case 0x27:
      iVar3 = FUN_6809f9e0(0x2a);
      if (iVar3 == 0) {
        if (param_1[0x4bb] == '\0') {
          FUN_68099568(0xbf,0x12,0x7f);
        }
        uVar4 = 0x12;
      }
      else {
        if (param_1[0x4bb] == '\0') {
          FUN_68099568(0xbf,0x13,0x7f);
        }
        uVar4 = 0x13;
      }
      *(undefined4 *)(param_1 + 0x430) = uVar4;
      param_1[0x434] = -0x50;
      param_1[0x435] = '\0';
      param_1[0x436] = '\0';
      param_1[0x437] = '\0';
      param_1[0x438] = '\x0f';
      param_1[0x439] = '\0';
      param_1[0x43a] = '\0';
      param_1[0x43b] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    case 0x28:
      if (param_1[0x4bb] == '\0') {
        FUN_68099568(0xbf,0x11,0x7f);
      }
      param_1[0x43c] = '\x11';
      param_1[0x43d] = '\0';
      param_1[0x43e] = '\0';
      param_1[0x43f] = '\0';
      param_1[0x440] = -0x50;
      param_1[0x441] = '\0';
      param_1[0x442] = '\0';
      param_1[0x443] = '\0';
      param_1[0x444] = '\x0f';
      param_1[0x445] = '\0';
      param_1[0x446] = '\0';
      param_1[0x447] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    case 0x29:
      if (param_1[0x4bb] == '\0') {
        FUN_68099568(0xbf,0x10,0x7f);
      }
      param_1[0x448] = '\x10';
      param_1[0x449] = '\0';
      param_1[0x44a] = '\0';
      param_1[1099] = '\0';
      param_1[0x44c] = -0x50;
      param_1[0x44d] = '\0';
      param_1[0x44e] = '\0';
      param_1[0x44f] = '\0';
      param_1[0x450] = '\x0f';
      param_1[0x451] = '\0';
      param_1[0x452] = '\0';
      param_1[0x453] = '\0';
      _DAT_802496f0 = 0xffff;
      return;
    }
    _DAT_802496f0 = 0xffff;
    return;
  }
  switch(param_2) {
  case 0x17:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      uVar4 = 0x28;
      uVar5 = 0x28;
    }
    else {
      uVar4 = 0x29;
      uVar5 = 0x29;
    }
    FUN_6805f610(0x9e,uVar4,0x7f);
    *(undefined4 *)(param_1 + 0x118) = uVar5;
    param_1[0x11c] = -0x70;
    param_1[0x11d] = '\0';
    param_1[0x11e] = '\0';
    param_1[0x11f] = '\0';
    break;
  case 0x1b:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      uVar4 = 0x2c;
      uVar5 = 0x2c;
    }
    else {
      uVar4 = 0x2d;
      uVar5 = 0x2d;
    }
    FUN_6805f610(0x9e,uVar4,0x7f);
    *(undefined4 *)(param_1 + 0x148) = uVar5;
    param_1[0x14c] = -0x70;
    param_1[0x14d] = '\0';
    param_1[0x14e] = '\0';
    param_1[0x14f] = '\0';
    break;
  case 0x1d:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      uVar4 = 0x2e;
      uVar5 = 0x2e;
    }
    else {
      uVar4 = 0x2f;
      uVar5 = 0x2f;
    }
    FUN_6805f610(0x9e,uVar4,0x7f);
    *(undefined4 *)(param_1 + 0x160) = uVar5;
    param_1[0x164] = -0x70;
    param_1[0x165] = '\0';
    param_1[0x166] = '\0';
    param_1[0x167] = '\0';
    break;
  case 0x1e:
    cVar2 = param_1[0x685];
    if (cVar2 == '\b') {
      iVar3 = (int)*param_1;
    }
    else {
      if (cVar2 == '\a') {
        uVar4 = 7;
      }
      else {
        if (cVar2 != '\x06') {
          _DAT_802496f0 = 0xffff;
          return;
        }
        uVar4 = 6;
      }
      *(undefined4 *)param_1 = uVar4;
      iVar3 = 8;
    }
    FUN_680dcd40(param_1,iVar3);
    FUN_6805f610(0x9e,0x50,0x7f);
    break;
  case 0x1f:
    FUN_6805f610(0x9e,0x2b,0x7f);
    param_1[0x178] = '+';
    param_1[0x179] = '\0';
    param_1[0x17a] = '\0';
    param_1[0x17b] = '\0';
    param_1[0x17c] = -0x70;
    param_1[0x17d] = '\0';
    param_1[0x17e] = '\0';
    param_1[0x17f] = '\0';
    break;
  case 0x20:
    FUN_6805f610(0x9e,0x2a,0x7f);
    param_1[0x184] = '*';
    param_1[0x185] = '\0';
    param_1[0x186] = '\0';
    param_1[0x187] = '\0';
    param_1[0x188] = -0x70;
    param_1[0x189] = '\0';
    param_1[0x18a] = '\0';
    param_1[0x18b] = '\0';
    break;
  case 0x21:
    FUN_6805f610(0x9e,0x3c,0x7f);
    param_1[400] = '<';
    param_1[0x191] = '\0';
    param_1[0x192] = '\0';
    param_1[0x193] = '\0';
    param_1[0x194] = -0x70;
    param_1[0x195] = '\0';
    param_1[0x196] = '\0';
    param_1[0x197] = '\0';
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    if (param_1[0x685] == '\b') {
      return;
    }
    iVar3 = FUN_6809f9e0(0x29);
    if (iVar3 != 0) {
      return;
    }
    FUN_680dc520(param_1);
    break;
  case 0x29:
    if (param_1[0x685] == '\x06') {
      uVar4 = 7;
    }
    else {
      if (param_1[0x685] == '\b') {
        return;
      }
      uVar4 = 6;
    }
    FUN_680dcd40(param_1,uVar4);
    FUN_6805f610(0x9e,0x21,0x7f);
    param_1[0x1f0] = '!';
    param_1[0x1f1] = '\0';
    param_1[0x1f2] = '\0';
    param_1[499] = '\0';
    param_1[500] = -0x70;
    param_1[0x1f5] = '\0';
    param_1[0x1f6] = '\0';
    param_1[0x1f7] = '\0';
    break;
  case 0x2a:
    iVar3 = FUN_6809f9e0(0x2a);
    cVar2 = FUN_6809fab0(1);
    if (iVar3 == 0) {
      param_1[0xd87] = cVar2;
      cVar2 = FUN_6809fab0(2);
      param_1[0xd88] = cVar2;
      cVar2 = FUN_6809fab0(3);
      param_1[0xd89] = cVar2;
    }
    else {
      param_1[0xd84] = cVar2;
      cVar2 = FUN_6809fab0(2);
      param_1[0xd85] = cVar2;
      cVar2 = FUN_6809fab0(3);
      param_1[0xd86] = cVar2;
    }
    break;
  case 0x31:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      uVar4 = 0x39;
      uVar5 = 0x39;
    }
    else {
      uVar4 = 0x3a;
      uVar5 = 0x3a;
    }
    FUN_6805f610(0x9e,uVar4,0x7f);
    *(undefined4 *)(param_1 + 0x250) = uVar5;
    param_1[0x254] = -0x70;
    param_1[0x255] = '\0';
    param_1[0x256] = '\0';
    param_1[599] = '\0';
  }
  _DAT_802496f0 = 0xffff;
  return;
}

