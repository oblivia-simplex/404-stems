// FUN_67fdb730 @ 0x67fdb730 (694 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fdb730(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar1 = FUN_68087510();
  switch(uVar1) {
  case 0:
  case 4:
    if (_DAT_80591dcc == _DAT_80591dd0) {
      FUN_68074688(1);
    }
    if (_DAT_80591dcc != _DAT_80591dd0) {
      do {
        local_2c = *(undefined4 *)(_DAT_80591dcc * 8 + -0x7cff52b0);
        uVar3 = *(uint *)(_DAT_80591dcc * 8 + -0x7cff52b4);
        iVar2 = _DAT_80591dcc + 1;
        if (0x1fe < _DAT_80591dcc) {
          iVar2 = 0;
        }
        uVar5 = (uVar3 & 0xffff) >> 8;
        _DAT_83538e28 = 1;
        _DAT_80591dcc = iVar2;
        if (uVar5 == 0xf1) {
          local_30._2_2_ = (undefined2)(uVar3 >> 0x10);
          local_30._0_1_ = (undefined1)uVar3;
          local_30._0_2_ = CONCAT11(0xf0,(undefined1)local_30);
          FUN_68067748(&local_30);
          FUN_680a8768(local_2c);
        }
        else {
          local_30 = uVar3;
          if (uVar5 == 0xd0) {
            uVar3 = (uVar3 & 0xffffff) >> 0x10;
            if (uVar3 == 0xc) {
              if (_DAT_8059225c <= _DAT_80245b28) {
                if (0 < iVar2) {
                  _DAT_80591dcc = iVar2 + -1;
                  _DAT_83538e28 = 1;
                  return 0;
                }
                _DAT_80591dcc = 0x1ff;
                _DAT_83538e28 = 1;
                return 0;
              }
              FUN_67fddc28();
              _DAT_80245b28 = _DAT_80245b28 + 1;
              _DAT_805968c4 = (uint)(_DAT_805968c4 == 0);
              _DAT_833b875c = _DAT_833b875c + 1;
            }
            else {
              if (uVar3 == 0xf) {
                return 1;
              }
              FUN_67fdba28(&local_30);
            }
          }
          else {
            FUN_68067748(&local_30);
          }
        }
      } while (_DAT_80591dcc != _DAT_80591dd0);
    }
  default:
    return 0;
  case 2:
  case 3:
    break;
  }
  if (_DAT_80591dcc == _DAT_80591dd0) {
    FUN_68074688(1);
  }
  if (DAT_80591dc9 != '\0') {
    DAT_80591dc9 = '\0';
    FUN_68083e40();
  }
  if (DAT_80591dc8 != '\0') {
    FUN_68083e40();
    DAT_80591dc8 = '\0';
  }
  iVar2 = 0;
  if (_DAT_80591dcc != _DAT_80591dd0) {
    do {
      uVar3 = FUN_68087510(iVar2);
      if ((uVar3 & 0xfe) != 2) {
        return 0;
      }
      iVar4 = _DAT_80591dcc + 1;
      uVar3 = *(uint *)(_DAT_80591dcc * 8 + -0x7cff52b4);
      local_2c = *(undefined4 *)(_DAT_80591dcc * 8 + -0x7cff52b0);
      if (0x1fe < _DAT_80591dcc) {
        iVar4 = 0;
      }
      uVar5 = (uVar3 & 0xffff) >> 8;
      _DAT_83538e28 = 1;
      _DAT_80591dcc = iVar4;
      if (uVar5 == 0xf1) {
        local_30._2_2_ = (undefined2)(uVar3 >> 0x10);
        local_30._0_1_ = (undefined1)uVar3;
        local_30._0_2_ = CONCAT11(0xf0,(undefined1)local_30);
        FUN_68067748(&local_30);
        FUN_680a8768(local_2c);
      }
      else {
        local_30 = uVar3;
        if (uVar5 == 0xd0) {
          iVar2 = 1;
          switch(uVar3 >> 0x10 & 0xff) {
          case 0xc:
            if (_DAT_80592258 <= _DAT_80245b28) {
              if (0 < iVar4) {
                _DAT_80591dcc = iVar4 + -1;
                _DAT_83538e28 = 1;
                return 0;
              }
              _DAT_80591dcc = 0x1ff;
              _DAT_83538e28 = 1;
              return 0;
            }
            FUN_67fddc28();
            iVar2 = FUN_67fddba0();
            if (iVar2 != 0) {
              FUN_67fddb68();
            }
            _DAT_80245b28 = _DAT_80245b28 + 1;
            thunk_EXT_FUN_0001cf50();
            _DAT_833b875c = _DAT_833b875c + 1;
            if (_DAT_805968c4 == 0) {
              _DAT_805968c4 = 1;
            }
            else {
              _DAT_805968c4 = 0;
            }
            break;
          default:
            FUN_67fdba28(&local_30);
            break;
          case 0xf:
            goto switchD_67fdb930_caseD_f;
          case 0x30:
            FUN_67fddbd8();
            DAT_80591dc9 = '\x01';
            FUN_67fddbb0();
            break;
          case 0x31:
            FUN_67fddc40(1);
            FUN_68083e40();
          }
        }
        else {
          if ((uVar5 < 0x7f) && (-1 < (char)local_2c)) {
            _DAT_805968c0 = (uint)(_DAT_805968c0 == 0);
          }
          FUN_68067748(&local_30);
          if ((uint)(int)local_30._1_1_ < 0x80000000) {
            DAT_80591dc8 = '\x01';
          }
          else if ((int)local_30._1_1_ == 0xffffff8e) {
            DAT_80591dc8 = '\x01';
          }
        }
      }
      iVar2 = _DAT_80591dcc;
    } while (_DAT_80591dcc != _DAT_80591dd0);
    iVar2 = 0;
  }
switchD_67fdb930_caseD_f:
  return iVar2;
}

