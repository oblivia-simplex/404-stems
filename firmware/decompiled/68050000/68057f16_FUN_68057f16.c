// FUN_68057f16 @ 0x68057f16 (138 bytes)

undefined4 FUN_68057f16(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  
  uVar2 = DAT_680582ac;
  uVar5 = *(uint *)(param_1 + 8);
  lVar1 = (ulonglong)*(uint *)(param_1 + 0xc) * (ulonglong)*(uint *)(param_2 + 0x10);
  uVar3 = ((uint)lVar1 >> 10 | (int)((ulonglong)lVar1 >> 0x20) << 0x16) + uVar5;
  switch(*(undefined1 *)(param_1 + 0x10)) {
  default:
    goto switchD_68057f34_caseD_0;
  case 1:
    if (0x3fc00 < uVar5) {
      return 1;
    }
    break;
  case 4:
  case 6:
  case 0xe:
    if (0x400000 < uVar5) {
      return 1;
    }
    if (uVar5 < 0x1069) {
      return 1;
    }
    if (*(uint *)(param_1 + 0x14) < 0x10000) {
      uVar4 = 4;
    }
    else {
      uVar4 = 6;
    }
    *(undefined1 *)(param_1 + 0x10) = uVar4;
    break;
  case 5:
  case 0xf:
    if ((*(int *)(param_1 + 4) == 8) || (uVar3 < DAT_680582ac)) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0xf;
    }
    goto LAB_68057faa;
  case 0xb:
  case 0xc:
    if (uVar5 < 0x8215) {
      return 1;
    }
    if ((*(int *)(param_1 + 4) == 8) || (uVar3 < DAT_680582ac)) {
      uVar4 = 0xb;
    }
    else {
      uVar4 = 0xc;
    }
LAB_68057faa:
    *(undefined1 *)(param_1 + 0x10) = uVar4;
    goto switchD_68057f34_caseD_0;
  }
  if ((*(int *)(param_1 + 4) != 8) && (uVar2 <= uVar3)) {
    *(undefined1 *)(param_1 + 0x10) = 0xe;
  }
switchD_68057f34_caseD_0:
  return 0;
}

