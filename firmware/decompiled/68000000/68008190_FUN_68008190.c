// FUN_68008190 @ 0x68008190 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68008190(int param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)_DAT_833b70b0;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      return 1;
    }
    if (piVar6[1] == param_1) break;
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      return 1;
    }
    if (piVar6[1] == param_1) break;
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      return 1;
    }
    if (piVar6[1] == param_1) break;
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      return 1;
    }
    if (piVar6[1] == param_1) break;
    piVar6 = (int *)*piVar6;
  }
  switch(param_2) {
  case 1:
    *(undefined1 *)(piVar6 + 0xb) = 0;
    *(undefined1 *)((int)piVar6 + 0x2e) = 0;
    iVar5 = FUN_680085a0(*(undefined1 *)((int)piVar6 + 0x32),(undefined1 *)((int)piVar6 + 0x2d));
    if (iVar5 != 0) {
      return 1;
    }
    FUN_680091b8(param_1,*(undefined1 *)((int)piVar6 + 0x2d));
    return 1;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
    return 1;
  case 7:
    func_0x67ffd5c8(param_2 + -1,0x680081de);
    return 1;
  case 9:
    break;
  case 10:
    if ((char)piVar6[0xb] == '\0') {
      return 1;
    }
    uVar1 = *param_3;
    if (uVar1 >> 9 != 0) {
      return 1;
    }
    *(char *)((int)piVar6 + (uVar1 >> 8) + 0x30) = (char)uVar1;
    return 1;
  case 0xb:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    param_3[0] = 0x9060;
    param_3[1] = 0x2000;
    param_3[2] = 0x12;
    param_3[3] = 0;
    return 0;
  case 0xc:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    if ((char)param_3[4] != '\0') {
      return 5;
    }
    param_3[0] = 0x9080;
    param_3[1] = 0x2000;
    param_3[2] = 0x43;
    param_3[3] = 0;
    return 0;
  case 0xd:
    if (param_3 == (ushort *)0x0) {
      return 1;
    }
    uVar4 = (uint)(byte)param_3[5];
    if (uVar4 == 0) {
      puVar3 = (undefined4 *)0x80249a28;
      *(undefined4 *)param_3 = uRam80249a24;
    }
    else {
      if (param_3[4] != *(ushort *)(piRam80249a2c + 2)) {
        return 5;
      }
      if (2 < uVar4) {
        return 5;
      }
      iVar5 = piRam80249a2c[1];
      *(undefined4 *)param_3 = *(undefined4 *)(*piRam80249a2c + uVar4 * 4);
      puVar3 = (undefined4 *)(iVar5 + uVar4 * 4);
    }
    *(undefined4 *)(param_3 + 2) = *puVar3;
    return 0;
  default:
    return 1;
  }
  if (param_3 == (ushort *)0x0) {
    return 1;
  }
  *(undefined1 *)(piVar6 + 0xb) = 1;
  *(char *)((int)piVar6 + 0x2f) = (char)*param_3;
  uVar1 = _DAT_80245b60;
  if ((char)*param_3 != '\x01') {
    return 1;
  }
  if ((char)piVar6[0xb] == '\0') {
    return 1;
  }
  uVar4 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar4 = isIRQinterruptsEnabled();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if ((char)piVar6[10] == '\0') {
    *(undefined1 *)(piVar6 + 10) = 1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      enableIRQinterrupts((uVar4 & 1) == 1);
    }
    if ((_DAT_80245b60 <= uVar1) && (iVar5 = FUN_67fd0b28(piVar6[2],3,0x20009180), iVar5 == 0)) {
      return 1;
    }
    *(undefined1 *)(piVar6 + 10) = 0;
    return 1;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((uVar4 & 1) == 1);
  }
  return 1;
}

