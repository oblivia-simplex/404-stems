// FUN_68053e64 @ 0x68053e64 (162 bytes)

int FUN_68053e64(uint param_1,int *param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  puVar4 = (uint *)0x0;
  uVar1 = 0;
  do {
    if (((*(uint *)(DAT_680540b0 + 0x10) & 1) != 0) && (*(uint *)(DAT_680540b0 + 0x14) == param_1))
    goto LAB_68053ea4;
    iVar3 = DAT_680540b0 + uVar1 * 0x18;
    if (((*(byte *)(iVar3 + 0x10) & 1) == 0) && (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)(iVar3 + 0x10);
      uVar5 = uVar1;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 == 0);
  if (uVar1 == 1) {
    if (puVar4 == (uint *)0x0) {
      iVar3 = 0x17;
    }
    else {
      iVar3 = FUN_6805c1b8(param_1);
      if (iVar3 == 0) {
        puVar4[4] = puVar4[4] + 1;
        *(short *)(puVar4 + 2) = (short)puVar4[2] + 1;
        *puVar4 = *puVar4 | 1;
        puVar4[1] = param_1;
        *param_2 = (int)puVar4;
        *param_3 = (short)uVar5;
      }
    }
  }
  else {
LAB_68053ea4:
    iVar3 = 0;
    iVar2 = DAT_680540b0 + uVar1 * 0x18;
    *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
    *(short *)(iVar2 + 0x18) = *(short *)(iVar2 + 0x18) + 1;
    *param_2 = iVar2 + 0x10;
    *param_3 = (short)uVar1;
  }
  return iVar3;
}

