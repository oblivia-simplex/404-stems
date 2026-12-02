// FUN_68086650 @ 0x68086650 (318 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68086650(int param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  
  *(undefined1 *)(param_1 + 0xb4) = param_2;
  if (*(char *)(param_1 + 0x101) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x20c) < 1) {
    uVar4 = FUN_6809ef98(0x82e01144,0x1b,0xffffffff);
    cVar1 = *(char *)(param_1 + 0x101);
    *(undefined4 *)(param_1 + 0x7c) = uVar4;
  }
  else {
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    uVar4 = _DAT_82e00a60;
    if (_DAT_82e00a20 == 0) {
      iVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar3 == 0) {
        pcVar6 = *(code **)(_DAT_82e009d0 + 8);
        iVar2 = (int)(short)((short)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c) >> 4) + 0x21);
      }
      else {
        iVar2 = 10;
        pcVar6 = *(code **)(_DAT_82e009d0 + 8);
      }
      uVar4 = (*pcVar6)(&DAT_82e009d0,iVar2,0xffffffff);
      cVar1 = *(char *)(param_1 + 0x101);
      *(undefined4 *)(param_1 + 0x7c) = uVar4;
    }
    else {
      cVar1 = *(char *)(param_1 + 0x101);
      *(undefined4 *)(param_1 + 0x7c) = _DAT_82e00a60;
    }
  }
  if (cVar1 != '\0') {
    return;
  }
  switch(*(undefined1 *)(param_1 + 0xb4)) {
  case 0:
    uVar5 = *(uint *)(param_1 + 0x4c);
    break;
  case 1:
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = VectorFloatToUnsigned(DAT_68086798 / fVar8,3);
    uVar5 = *(uint *)(param_1 + 0x4c);
    if (uVar7 < *(uint *)(param_1 + 0x4c)) {
      uVar5 = uVar7;
    }
    break;
  case 2:
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = VectorFloatToUnsigned(DAT_68086798 / fVar8,3);
    uVar5 = *(uint *)(param_1 + 0x4c);
    if ((uint)(iVar2 * 2) < *(uint *)(param_1 + 0x4c)) {
      uVar5 = iVar2 << 1;
    }
    break;
  case 3:
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = VectorFloatToUnsigned(DAT_68086798 / fVar8,3);
    uVar5 = *(uint *)(param_1 + 0x4c);
    if ((uint)(iVar2 * 4) < *(uint *)(param_1 + 0x4c)) {
      uVar5 = iVar2 << 2;
    }
    break;
  default:
    uVar5 = *(uint *)(param_1 + 0x50);
    goto LAB_68086780;
  }
  *(uint *)(param_1 + 0x50) = uVar5;
LAB_68086780:
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(uint *)(param_1 + 0xa0) = uVar5;
  _DAT_802496f0 = 0xffff;
  return;
}

