// FUN_67ffb2c8 @ 0x67ffb2c8 (206 bytes)

void FUN_67ffb2c8(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if (param_1 == 0x400c8000) {
    iVar2 = 2;
  }
  else if (param_1 == 0x400c4000) {
    iVar2 = 1;
  }
  else {
    iVar2 = 3;
  }
  uVar3 = (uint)*(short *)(iVar2 * 2 + -0x7fdc48f8);
  uVar4 = uVar3 >> 8;
  *(uint *)(uVar4 * 4 + 0x400fc068) = 3 << (uVar3 & 0x1f) | *(uint *)(uVar4 * 4 + 0x400fc068);
  uVar3 = (*(uint *)(param_1 + 0x44) & 0xe000 | ((byte)param_2[6] & 3) << 0xb |
          ((byte)param_2[7] & 3) << 8) + ((byte)param_2[8] & 3) | ((byte)param_2[9] & 3) << 5 |
          ((byte)param_2[10] & 3) << 2;
  if (*param_2 != '\0') {
    uVar3 = uVar3 + 0x10000;
  }
  if (param_2[4] != '\0') {
    uVar3 = uVar3 | 0x10;
  }
  if (param_2[3] != '\0') {
    uVar3 = uVar3 | 0x80;
  }
  if (param_2[2] != '\0') {
    uVar3 = uVar3 | 0x400;
  }
  cVar1 = param_2[1];
  *(uint *)(param_1 + 0x44) = uVar3;
  uVar3 = *(uint *)(param_1 + 0x48) & 0xffffffbe;
  if (cVar1 != '\0') {
    uVar3 = uVar3 + 0x40;
  }
  *(uint *)(param_1 + 0x48) = (byte)param_2[5] | uVar3;
  return;
}

