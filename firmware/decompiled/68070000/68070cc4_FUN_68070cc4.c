// FUN_68070cc4 @ 0x68070cc4 (128 bytes)

void FUN_68070cc4(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = param_1 + uVar3 * 0x4e0;
    *(undefined4 *)(iVar1 + 0xa5540) = 0;
    *(undefined4 *)(iVar1 + 0xa5544) = 0;
    *(undefined4 *)(iVar1 + 0xa5548) = 0;
    *(undefined4 *)(iVar1 + 0xa554c) = 0;
    *(uint *)(iVar1 + 0xa5070) = *(uint *)(iVar1 + 0xa5070) & 0xfffffffc;
    FUN_6807e12e(iVar1 + 0xa5078);
    iVar1 = DAT_68071098;
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x10);
  uVar3 = 0;
  do {
    puVar2 = (uint *)(param_1 + uVar3 * 0x1c + iVar1);
    uVar3 = uVar3 + 1 & 0xffff;
    puVar2[6] = 0;
    *puVar2 = *puVar2 & 0xfffffffe;
  } while (uVar3 < 0x10);
  *(undefined4 *)(param_1 + 0xaa034) = 0;
  *(undefined4 *)(param_1 + 0xaa038) = 0;
  *(undefined4 *)(param_1 + 0xaa03c) = 0;
  *(undefined4 *)(param_1 + 0xaa040) = 0;
  return;
}

