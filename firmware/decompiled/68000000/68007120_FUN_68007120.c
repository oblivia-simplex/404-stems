// FUN_68007120 @ 0x68007120 (1190 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68007120(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iStack_2c;
  int iStack_28;
  
  iVar1 = FUN_680861a0();
  puVar7 = _DAT_80245b44;
  if (iVar1 == 0) {
    return 0;
  }
  puVar10 = param_2 + 0x2f;
  if (_DAT_80245b44 == puVar10) {
    iVar1 = FUN_680745a0(0);
    if (iVar1 <= _DAT_80245b40) {
      iVar1 = FUN_6801dad8((int)(short)((short)_DAT_80245b40 - (short)iVar1),&iStack_28,&iStack_2c);
      if (iVar1 != -1) {
        if ((iStack_28 <= (int)_DAT_833b875c) && ((int)_DAT_833b875c < iStack_2c)) {
          iVar2 = FUN_680a8190(&DAT_82dffc88,0x99,0);
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x98,0);
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x97,0);
          iVar1 = param_3;
          if (iVar4 < 0x10) {
            iVar1 = *(int *)(iVar4 * 4 + -0x7fdfd958);
          }
          uVar5 = 0;
          if (iVar3 != 1) {
            uVar5 = iVar2 + 0xdU | 0x80;
          }
          uVar9 = (uint)(uVar5 == param_4);
          uVar8 = _DAT_805922cd >> 0x10 & 0xff ^ 1;
          iVar2 = (uVar9 | uVar8) * -0x80000000;
          uVar11 = uVar5;
          if (iVar2 != 0) {
            uVar11 = param_4;
          }
          iVar3 = (uVar9 | _DAT_805922cd & 0xff ^ 1) * -0x80000000;
          if (iVar3 == 0) {
            uVar11 = uVar5;
          }
          if ((((uint)(iVar1 != param_3) & _DAT_805922cd >> 8 & 0xff) != 0) ||
             (iVar1 = param_3, iVar3 == 0 || iVar2 == 0)) {
            iVar2 = (int)((longlong)(int)_DAT_833b875c * -0x77777777 +
                          (ZEXT48(_DAT_833b875c) << 0x20) >> 0x20);
            iVar2 = (iVar2 >> 8) - (iVar2 >> 0x1f);
            FUN_68006ce8(iVar2 * 0x1e0,_DAT_833b875c + iVar2 * -0x1e0,puVar7,(int)(char)iVar1,
                         uVar11 & 0xff);
            if (iVar3 == 0) {
              param_1 = 0x14;
            }
            iVar2 = 0;
            if (uVar9 != 0 || (uVar8 & 1) != 0) {
              iVar2 = param_1;
            }
            FUN_68074708(&DAT_80591800,iVar2,param_2,iVar1,0,uVar11,0);
            _DAT_805922cd = CONCAT13(1,_DAT_805922cd);
            puRam80245b48 = param_2;
            DAT_805922cc = 1;
            iRam805922d4 = iVar2;
            uRam805922d8 = param_4;
            uRam805922dc = uVar11;
            return 1;
          }
        }
        puVar7 = _DAT_833b875c;
        if (iStack_2c <= (int)_DAT_833b875c) {
          puVar7 = &DAT_805922cc;
          if (DAT_805922d0 == '\x01') {
            _DAT_805922cd = 0;
          }
        }
        if (param_3 == 0) {
          puVar7 = puRam80245b48;
        }
        if (param_3 != 0 || puVar7 != param_2) {
          return 0;
        }
        if (uRam805922d8 != param_4) {
          return 0;
        }
        if (iRam805922d4 == param_1) {
          FUN_68086540(&DAT_80591800,param_1,param_2,uRam805922dc);
          puRam80245b48 = (undefined1 *)0xffffff9c;
          return 1;
        }
      }
      return 0;
    }
  }
  else {
    puVar7 = (undefined1 *)FUN_680a8190(&DAT_82dffc88,0x4d,0);
    if (puVar7 == puVar10) {
      if (-1 < (int)param_2) {
        if (((param_1 == 0x14 || param_1 == 0) &&
            (puVar7 = (undefined1 *)FUN_680a8190(&DAT_82dffc88,0x9b,0), param_3 != 0)) &&
           (puVar7 == (undefined1 *)0x2)) {
          iVar1 = FUN_680a8190(&DAT_82dffc88,0x99,0);
          puVar7 = (undefined1 *)FUN_680a8190(&DAT_82dffc88,0x98,0);
          uVar5 = 0;
          if (puVar7 != (undefined1 *)0x1) {
            uVar5 = iVar1 + 0xdU | 0x80;
          }
          if (uVar5 != param_4) {
            iVar1 = (int)((longlong)(int)_DAT_833b875c * -0x77777777 +
                          (ZEXT48(_DAT_833b875c) << 0x20) >> 0x20);
            FUN_68006ce8((int)_DAT_833b875c -
                         (int)(_DAT_833b875c + ((iVar1 >> 8) - (iVar1 >> 0x1f)) * -0x1e0),
                         _DAT_833b875c + ((iVar1 >> 8) - (iVar1 >> 0x1f)) * -0x1e0,puVar10,param_3,
                         uVar5 & 0xff);
            uVar6 = 0;
            if (puVar7 != (undefined1 *)0x1) {
              uVar6 = 0x14;
            }
            FUN_68074708(&DAT_80591800,uVar6,param_2,param_3,0,uVar5,0);
            puRam80245b48 = param_2;
            iRam805922d4 = uVar6;
            uRam805922d8 = param_4;
            uRam805922dc = uVar5;
            return 1;
          }
        }
        if (((param_1 == 0x14 || param_1 == 0) &&
            (puVar7 = (undefined1 *)FUN_680a8190(&DAT_82dffc88,0x9b,0), param_3 != 0)) &&
           ((puVar7 == (undefined1 *)0x3 &&
            ((puVar7 = (undefined1 *)FUN_680a8190(&DAT_82dffc88,0x97,0), (int)puVar7 < 0x10 &&
             (iVar1 = *(int *)((int)puVar7 * 4 + -0x7fdfd958), iVar1 != param_3)))))) {
          iVar2 = (int)((longlong)(int)_DAT_833b875c * -0x77777777 + (ZEXT48(_DAT_833b875c) << 0x20)
                       >> 0x20);
          FUN_68006ce8((int)_DAT_833b875c -
                       (int)(_DAT_833b875c + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * -0x1e0),
                       _DAT_833b875c + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * -0x1e0,puVar10,
                       (int)(char)iVar1,param_4 & 0xff);
          FUN_68074708(&DAT_80591800,param_1,param_2,iVar1,0,param_4,0);
          puRam80245b48 = param_2;
          iRam805922d4 = param_1;
          uRam805922d8 = param_4;
          uRam805922dc = param_4;
          return 1;
        }
      }
      if (param_1 == 0x14 || param_1 == 0) {
        iVar1 = FUN_6809f9e0(0x21);
        puVar7 = (undefined1 *)0x0;
        if (((iVar1 != 0) &&
            (puVar7 = (undefined1 *)FUN_680a8190(&DAT_82dffc88,0x9b,0), param_3 != 0)) &&
           (puVar7 == (undefined1 *)0x4)) {
          iVar1 = (int)((longlong)(int)_DAT_833b875c * -0x77777777 + (ZEXT48(_DAT_833b875c) << 0x20)
                       >> 0x20);
          iVar1 = ((iVar1 >> 6) - (iVar1 >> 0x1f)) * 0x78;
          uVar5 = FUN_68085758();
          if (0x7fffffff < uVar5) {
            iVar2 = iVar1 + -0x78;
            if (iVar2 < *(int *)(_DAT_80591f60 + 0x44)) {
              iVar2 = *(int *)(_DAT_80591f60 + 0x48) + -0x78;
            }
            FUN_68006bc0(iVar2,puVar10);
          }
          FUN_68006bc0(iVar1,puVar10);
          uVar6 = func_0x68008168();
          FUN_68006c98(iVar1,puVar10,param_3,uVar6,param_4 & 0xff,1);
          FUN_68074708(&DAT_80591800,param_1,param_2,param_3,0,param_4,0);
          puRam80245b48 = param_2;
          iRam805922d4 = param_1;
          uRam805922d8 = param_4;
          uRam805922dc = param_4;
          return 1;
        }
      }
    }
    if (param_3 == 0) {
      puVar7 = puRam80245b48;
    }
    if ((param_3 == 0 && puVar7 == param_2) && (uRam805922d8 == param_4)) {
      FUN_68086540(&DAT_80591800,iRam805922d4,param_2,uRam805922dc);
      puRam80245b48 = (undefined1 *)0xffffff9c;
      return 1;
    }
  }
  return 0;
}

