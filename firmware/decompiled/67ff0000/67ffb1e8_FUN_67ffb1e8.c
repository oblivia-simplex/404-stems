// FUN_67ffb1e8 @ 0x67ffb1e8 (124 bytes)

void FUN_67ffb1e8(int param_1,int param_2,uint param_3,char *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_4 + 8) & 0xf | (*(uint *)(param_4 + 4) & 0xff) << 4 |
          ((byte)param_4[0xc] & 3) << 0xd;
  if (*param_4 != '\0') {
    uVar3 = uVar3 + 0x1000;
  }
  switch(param_3 >> 1) {
  case 0:
    puVar1 = (uint *)(param_1 + param_2 * 0x28 + 0x18);
    break;
  case 1:
    puVar1 = (uint *)(param_1 + param_2 * 0x28 + 0x1c);
    break;
  case 2:
    puVar1 = (uint *)(param_1 + param_2 * 0x28 + 0x20);
    break;
  case 3:
    puVar1 = (uint *)(param_1 + param_2 * 0x28 + 0x24);
    break;
  default:
    goto switchD_67ffb214_default;
  }
  uVar2 = *puVar1 & 0x8000ffff | uVar3 << 0x10;
  if ((param_3 & 1) == 0) {
    uVar2 = (*puVar1 & 0xffff8000) + uVar3;
  }
  *puVar1 = uVar2;
switchD_67ffb214_default:
  return;
}

