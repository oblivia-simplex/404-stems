// FUN_6806d870 @ 0x6806d870 (738 bytes)

void FUN_6806d870(uint param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  ushort uVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  uVar9 = param_1 & 0xffff;
  uVar6 = param_3;
  iVar10 = 0;
  if (0x31 < uVar9) goto switchD_6806d8b4_default;
  iVar11 = uVar9 * 8 + -0x7fe1bcac;
  uVar7 = (uint)*(ushort *)(uVar9 * 8 + -0x7fe1bcac);
  iVar10 = 0;
  if (uVar7 == uVar9) {
    iVar10 = iVar11;
  }
  if (((int)param_3 < 0) || (uVar7 != uVar9)) goto switchD_6806d8b4_default;
  puVar1 = (undefined2 *)(iVar10 + 4);
  iVar10 = iVar11;
  switch(*puVar1) {
  case 0:
    uVar6 = (uint)(short)((short)(param_3 & 0xff) * -0x80 + 0x7f80);
    iVar10 = (int)((longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20) >> 0x20);
    uVar6 = (iVar10 >> 7) - (iVar10 >> 0x1f);
    uVar9 = uVar6 & 0xffff;
    uVar7 = (0xff - uVar9) * (param_3 & 0xff);
    uVar7 = (uint)((longlong)(int)uVar7 * -0x7f7f7f7f + ((ulonglong)uVar7 << 0x20) >> 0x20);
    uVar6 = ((uVar7 >> 7) - ((int)uVar7 >> 0x1f)) + uVar6;
    uVar9 = uVar9 | uVar9 << 8;
    break;
  case 1:
    uVar6 = (uint)(short)((short)(param_3 & 0xff) * -0x80 + 0x7f80);
    uVar6 = (uint)((longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20) >> 0x20);
    uVar9 = (uVar6 >> 7) - ((int)uVar6 >> 0x1f);
    uVar6 = (0xff - (uVar9 & 0xffff)) * (param_3 & 0xff);
    uVar6 = (uint)((longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20) >> 0x20);
    uVar6 = uVar9 & 0xffff | uVar9 * 0x10000 |
            (((uVar6 >> 7) - ((int)uVar6 >> 0x1f)) + (uVar9 & 0xffff)) * 0x100;
    goto switchD_6806d8b4_default;
  case 2:
    uVar6 = (uint)(short)((short)(param_3 & 0xff) * -0x80 + 0x7f80);
    lVar3 = (longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20);
    uVar2 = (short)(uint)((ulonglong)lVar3 >> 0x27) - (short)(lVar3 >> 0x3f);
    uVar9 = (uint)uVar2;
    uVar6 = (0xff - uVar9) * (param_3 & 0xff);
    iVar10 = (int)((longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20) >> 0x20);
    uVar6 = uVar9 << 0x10 | uVar9 << 8 | ((iVar10 >> 7) - (iVar10 >> 0x1f)) + (uint)uVar2;
    iVar10 = iVar11;
    goto switchD_6806d8b4_default;
  case 3:
    uVar6 = (uint)(short)((short)(param_3 & 0xff) * -0x80 + 0x7f80);
    lVar3 = (longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20);
    uVar2 = (short)(uint)((ulonglong)lVar3 >> 0x27) - (short)(lVar3 >> 0x3f);
    uVar6 = (0xff - (uint)uVar2) * (param_3 & 0xff);
    iVar10 = (int)((longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20) >> 0x20);
    uVar6 = ((iVar10 >> 7) - (iVar10 >> 0x1f)) + (uint)uVar2;
    uVar9 = uVar6 | uVar6 * 0x100;
    break;
  case 4:
    uVar7 = param_3 & 0xff;
    uVar9 = (param_3 & 0xffff) >> 8;
    uVar6 = uVar7;
    if (uVar7 < uVar9) {
      uVar6 = uVar9;
    }
    uVar6 = (uint)(short)((short)uVar6 * -0x80 + 0x7f80);
    iVar10 = (int)((longlong)(int)uVar6 * -0x7f7f7f7f + ((ulonglong)uVar6 << 0x20) >> 0x20);
    uVar8 = (iVar10 >> 7) - (iVar10 >> 0x1f);
    iVar10 = 0xff - (uVar8 & 0xffff);
    uVar9 = iVar10 * uVar9;
    uVar7 = iVar10 * uVar7;
    uVar6 = (uint)((longlong)(int)uVar9 * -0x7f7f7f7f + ((ulonglong)uVar9 << 0x20) >> 0x20);
    uVar9 = (uint)((longlong)(int)uVar7 * -0x7f7f7f7f + ((ulonglong)uVar7 << 0x20) >> 0x20);
    uVar6 = ((uVar6 >> 7) - ((int)uVar6 >> 0x1f)) + uVar8;
    uVar9 = uVar8 & 0xffff | (((uVar9 >> 7) - ((int)uVar9 >> 0x1f)) + (uVar8 & 0xffff)) * 0x100;
    break;
  case 5:
    uVar6 = (((param_3 & 0xffffff) >> 0x10) * 0xef) / 0xff + 0x10;
    uVar9 = ((param_3 & 0xff) * 0xef) / 0xff + 0x10 |
            ((((param_3 & 0xffff) >> 8) * 0xef) / 0xff + 0x10) * 0x100;
    break;
  default:
    goto switchD_6806d8b4_default;
  }
  uVar6 = uVar9 | uVar6 << 0x10;
  iVar10 = iVar11;
switchD_6806d8b4_default:
  FUN_67ff9c40(0x82e48860,param_1,param_2,uVar6);
  if (param_2 - 2U < 4) {
    uVar2 = *(ushort *)(iVar10 + 4);
  }
  else if (param_2 == 0) {
    param_2 = 0;
    uVar2 = *(ushort *)(iVar10 + 4);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    param_2 = 1;
    uVar2 = *(ushort *)(iVar10 + 4);
  }
  if (uVar2 < 4) {
    if (0 < (short)*(ushort *)(iVar10 + 6)) {
      iVar11 = *(ushort *)(iVar10 + 6) + 1;
      sVar4 = *(short *)(iVar10 + 2);
      do {
        FUN_68052780((int)sVar4,param_2,param_3 & 0xff);
        iVar11 = iVar11 + -1;
        sVar4 = sVar4 + 1;
      } while (1 < iVar11);
    }
  }
  else if (uVar2 == 4) {
    if ((short)*(ushort *)(iVar10 + 6) < 1) {
      return;
    }
    sVar4 = *(short *)(iVar10 + 2);
    iVar10 = *(ushort *)(iVar10 + 6) + 1;
    do {
      FUN_68052780((int)sVar4,param_2,(param_3 & 0xffff) >> 8);
      sVar5 = sVar4 + 1;
      sVar4 = sVar4 + 2;
      FUN_68052780((int)sVar5,param_2,param_3 & 0xff);
      iVar10 = iVar10 + -1;
    } while (1 < iVar10);
  }
  else if ((uVar2 == 5) && (0 < (short)*(ushort *)(iVar10 + 6))) {
    sVar4 = *(short *)(iVar10 + 2);
    iVar10 = *(ushort *)(iVar10 + 6) + 1;
    do {
      FUN_68052780((int)sVar4,param_2,(param_3 & 0xffffff) >> 0x10);
      FUN_68052780((int)(short)(sVar4 + 1),param_2,(param_3 & 0xffff) >> 8);
      sVar5 = sVar4 + 2;
      sVar4 = sVar4 + 3;
      FUN_68052780((int)sVar5,param_2,param_3 & 0xff);
      iVar10 = iVar10 + -1;
    } while (1 < iVar10);
  }
  return;
}

