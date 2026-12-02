// FUN_68063370 @ 0x68063370 (80 bytes)

void FUN_68063370(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = param_1 + uVar3 * 0x4e8;
    *(uint *)(iVar1 + 0x70) = *(uint *)(iVar1 + 0x70) & 0xfffffff0;
    FUN_6807e12e(iVar1 + 0x78);
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x200);
  uVar3 = 0;
  do {
    puVar2 = (uint *)(param_1 + uVar3 * 0x40 + 0x9d070);
    uVar3 = uVar3 + 1 & 0xffff;
    *puVar2 = *puVar2 & 0xfffffffe;
  } while (uVar3 < 0x200);
  *(undefined4 *)(param_1 + 0xaa030) = 0;
  return;
}

