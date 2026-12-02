// FUN_680c7348 @ 0x680c7348 (20 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c7348(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  switch(param_2) {
  case 0x31:
    iVar3 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(int *)(param_1 + 0x3c) = iVar3 + 1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (0xf < iVar3) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
code_r0x680c73dc:
      FUN_680a34b8();
    }
    break;
  default:
    goto LAB_680c73e2;
  case 0x3d:
  case 0x3e:
    break;
  case 0x3f:
    if (0 < _DAT_82e486fc) {
      sVar1 = -1;
code_r0x680c73da:
      _DAT_82e486fc = _DAT_82e486fc + sVar1;
      goto code_r0x680c73dc;
    }
    break;
  case 0x40:
    if (_DAT_82e486fc < 7) {
      sVar1 = 1;
      goto code_r0x680c73da;
    }
    break;
  case 0x41:
    uVar2 = 0;
    goto code_r0x680c73a8;
  case 0x42:
    uVar2 = 0xff0000;
code_r0x680c73a8:
    FUN_68094240(_DAT_80591b48,uVar2);
    FUN_68082d38(_DAT_80591b48,0,0);
    FUN_68082d38(_DAT_80591b48,2,0);
  }
  uVar2 = 1;
LAB_680c73e2:
  return uVar2;
}

