// FUN_67fd2ed0 @ 0x67fd2ed0 (544 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd2ed0(undefined4 param_1)

{
  short sVar1;
  short *psVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined4 local_24;
  
  psVar2 = (short *)FUN_68074578();
  piVar5 = _DAT_833b8f80;
  sVar1 = *psVar2;
  if (_DAT_833b8f64 != sVar1) {
    return -0x6a;
  }
  if (_DAT_833b8f66 != 1) goto LAB_67fd305c;
  _DAT_833b8f84 = *(int **)(psVar2 + 2);
  iVar6 = 0;
  bVar12 = _DAT_833b8f80 != _DAT_833b8f84;
  _DAT_833b8f84[1] = 0;
  if (bVar12) {
    iVar6 = 0;
    do {
      piVar4 = (int *)piVar5[1];
      iVar6 = iVar6 + (uint)*(ushort *)((int)piVar5 + 10);
      if (piVar4 == _DAT_833b8f84) break;
      piVar5 = (int *)piVar4[1];
      iVar6 = iVar6 + (uint)*(ushort *)((int)piVar4 + 10);
      if (piVar5 == _DAT_833b8f84) break;
      piVar4 = (int *)piVar5[1];
      iVar6 = iVar6 + (uint)*(ushort *)((int)piVar5 + 10);
      if (piVar4 == _DAT_833b8f84) break;
      piVar5 = (int *)piVar4[1];
      iVar6 = iVar6 + (uint)*(ushort *)((int)piVar4 + 10);
    } while (piVar5 != _DAT_833b8f84);
  }
  iVar8 = 0;
  piVar5 = _DAT_833b8f78;
  piVar4 = _DAT_833b8f78;
  while (piVar5 != _DAT_833b8f7c) {
    piVar7 = (int *)piVar5[1];
    iVar8 = iVar8 + (uint)*(ushort *)((int)piVar5 + 10);
    piVar4 = _DAT_833b8f7c;
    if (piVar7 == _DAT_833b8f7c) break;
    piVar5 = (int *)piVar7[1];
    iVar8 = iVar8 + (uint)*(ushort *)((int)piVar7 + 10);
    if (piVar5 == _DAT_833b8f7c) break;
    piVar7 = (int *)piVar5[1];
    iVar8 = iVar8 + (uint)*(ushort *)((int)piVar5 + 10);
    if (piVar7 == _DAT_833b8f7c) break;
    iVar8 = iVar8 + (uint)*(ushort *)((int)piVar7 + 10);
    piVar5 = (int *)piVar7[1];
  }
  if (iVar6 + (uint)*(ushort *)((int)_DAT_833b8f84 + 10) <
      (uint)*(ushort *)((int)piVar4 + 10) + iVar8) {
    iVar6 = sVar1 * 0x10;
    FUN_67fd5ae0(param_1,&local_24);
    piVar5 = _DAT_833b8f78;
    iVar8 = _DAT_833b8f68;
    puVar9 = (undefined4 *)(&DAT_8353949c + iVar6);
    puVar3 = puVar9;
    if (_DAT_833b8f68 != 0) {
      puVar3 = (undefined4 *)(_DAT_833b8f68 + 4);
    }
    *puVar3 = _DAT_833b8f78;
    *piVar5 = iVar8;
    iVar8 = FUN_67fd8d90(param_1,&local_24,0x802e5b38);
    if ((iVar8 < 0) || (iVar8 = FUN_67fd4b18(&DAT_83539498 + iVar6,psVar2,local_24), iVar8 < 0)) {
      piVar5 = _DAT_833b8f80;
      _DAT_833b8f84[1] = 0;
      FUN_680742c0(piVar5);
      piVar5 = _DAT_833b8f78;
      iVar6 = _DAT_833b8f68;
      if (_DAT_833b8f68 != 0) {
        puVar9 = (undefined4 *)(_DAT_833b8f68 + 4);
      }
      *puVar9 = _DAT_833b8f78;
      *piVar5 = iVar6;
      _DAT_833b8f66 = 4;
      return (int)(short)iVar8;
    }
    if (_DAT_833b8f68 != 0) {
      puVar9 = (undefined4 *)(_DAT_833b8f68 + 4);
    }
    *puVar9 = _DAT_833b8f80;
    piVar7 = _DAT_833b8f78;
    piVar4 = _DAT_833b8f70;
    bVar12 = _DAT_833b8f78 != _DAT_833b8f70;
    *_DAT_833b8f78 = 0;
    _DAT_833b8f7c = _DAT_833b8f84;
    puVar3 = _DAT_833b8f6c;
    if (bVar12) {
      if (_DAT_833b8f6c == (undefined4 *)0x0) {
        piVar10 = *(int **)(psVar2 + 2);
        piVar5 = (int *)*piVar10;
        _DAT_833b8f7c = piVar5;
        piVar5[1] = 0;
        *piVar10 = (int)_DAT_833b8f84;
        _DAT_833b8f84[1] = (int)piVar10;
        do {
          piVar11 = (int *)piVar10[1];
          _DAT_833b8f84 = piVar10;
          if (((piVar11 == (int *)0x0) ||
              (piVar10 = (int *)piVar11[1], _DAT_833b8f84 = piVar11, piVar10 == (int *)0x0)) ||
             (piVar11 = (int *)piVar10[1], _DAT_833b8f84 = piVar10, piVar11 == (int *)0x0)) break;
          piVar10 = (int *)piVar11[1];
          _DAT_833b8f84 = piVar11;
        } while (piVar10 != (int *)0x0);
      }
      else {
        piVar11 = *(int **)(psVar2 + 2);
        piVar10 = (int *)*_DAT_833b8f6c;
        piVar5 = (int *)*piVar11;
        *_DAT_833b8f6c = piVar5;
        piVar10[1] = 0;
        _DAT_833b8f7c = piVar5;
        *(undefined4 **)(*piVar11 + 4) = puVar3;
        *piVar11 = (int)_DAT_833b8f84;
        _DAT_833b8f84[1] = (int)piVar11;
        _DAT_833b8f84 = piVar10;
      }
      if (piVar7 != piVar4) goto LAB_67fd303c;
      goto LAB_67fd3044;
    }
    puVar3 = *(undefined4 **)(psVar2 + 2);
    _DAT_833b8f74 = *puVar3;
    _DAT_833b8f6c = puVar3;
    _DAT_833b8f84[1] = (int)puVar3;
    *puVar3 = _DAT_833b8f7c;
  }
  else {
    piVar5 = _DAT_833b8f7c;
    if (_DAT_833b8f78 != _DAT_833b8f70) {
LAB_67fd303c:
      piVar5[1] = 0;
      FUN_680742c0();
    }
LAB_67fd3044:
    _DAT_833b8f7c = _DAT_833b8f84;
    puVar3 = _DAT_833b8f6c;
    bVar12 = _DAT_833b8f6c != (undefined4 *)0x0;
    _DAT_833b8f84[1] = (int)_DAT_833b8f6c;
    if (bVar12) {
      *puVar3 = _DAT_833b8f7c;
    }
  }
  _DAT_833b8f78 = _DAT_833b8f80;
LAB_67fd305c:
  _DAT_833b8f66 = 2;
  if (_DAT_833b8f78 == _DAT_833b8f70) {
    _DAT_833b8f66 = 4;
  }
  return 1;
}

