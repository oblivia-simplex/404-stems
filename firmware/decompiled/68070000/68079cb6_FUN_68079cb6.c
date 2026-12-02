// FUN_68079cb6 @ 0x68079cb6 (74 bytes)

undefined4 FUN_68079cb6(uint param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((((param_1 & 0xffff) >> 8 != 6) || (iVar1 = FUN_68079ac6(), iVar1 == 0)) ||
     (param_3 == (undefined4 *)0x0)) {
    return 10;
  }
  FUN_680786c8();
  *param_3 = param_2;
  uVar2 = 2;
  switch(param_2) {
  default:
    uVar4 = 10;
    goto code_r0x68079dda;
  case 1:
    iVar3 = (uint)*(ushort *)(iVar1 + 0xaa088) << 0x13;
    goto code_r0x68079d3c;
  case 2:
    if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x17) < 0) {
      param_3[1] = 1;
    }
    else {
      param_3[1] = 2;
    }
    if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x15) < 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
    }
    goto code_r0x68079db8;
  case 3:
    uVar2 = *(uint *)(iVar1 + 0xaa044);
    break;
  case 4:
    iVar3 = (uint)*(ushort *)(iVar1 + 0xaa088) << 0x12;
code_r0x68079d3c:
    if (iVar3 < 0) {
code_r0x68079dd4:
      param_3[1] = 1;
      goto code_r0x68079dda;
    }
    break;
  case 5:
    if (*(char *)(iVar1 + 0x2d) != '\x02') {
code_r0x68079d96:
      uVar4 = 0xc;
      goto code_r0x68079dda;
    }
    param_3[1] = 0;
    if ((*(byte *)(iVar1 + 0xaa0a0) & 1) == 0) {
      param_3[1] = 2;
    }
    else {
      param_3[1] = 1;
    }
    if ((int)((uint)*(byte *)(iVar1 + 0xaa0a0) << 0x1e) < 0) {
      uVar2 = param_3[1] | 4;
    }
    else {
      uVar2 = param_3[1] | 8;
    }
    break;
  case 6:
    if (*(char *)(iVar1 + 0x2d) != '\x02') goto code_r0x68079d96;
    if ((int)((uint)*(byte *)(iVar1 + 0x28) << 0x18) < 0) {
      param_3[1] = 2;
    }
    else {
      param_3[1] = 1;
    }
    if (*(char *)(iVar1 + 0x2d) == '\x03') {
      uVar2 = *(byte *)(iVar1 + 0x28) & 1;
    }
    else {
      uVar2 = *(byte *)(iVar1 + 0x28) & 7;
    }
code_r0x68079db8:
    uVar4 = 0;
    param_3[2] = uVar2;
    goto code_r0x68079dda;
  case 7:
    if ((*(byte *)(iVar1 + 0xaa084) & 1) != 0) break;
    goto code_r0x68079dd4;
  }
  uVar4 = 0;
  param_3[1] = uVar2;
code_r0x68079dda:
  FUN_68078700(iVar1 + 0xaa090);
  return uVar4;
}

