// FUN_68056a18 @ 0x68056a18 (276 bytes)

int FUN_68056a18(int param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = *(undefined4 **)(param_1 * 4 + -0x7cc48f74);
  if (puVar5 != (undefined4 *)0x0) {
    iVar6 = *(int *)(param_1 * 4 + -0x7fdc4934);
    uVar1 = FUN_6809f9d0(iVar6);
    if ((((int)(uVar1 << 10) < 0) && (iVar2 = FUN_68005d88(iVar6), iVar2 << 10 < 0)) &&
       (puVar5[2] != 0)) {
      bVar3 = (byte)*(undefined4 *)(iVar6 + 0x1c);
      bVar4 = bVar3 & 0x7f;
      if ((*(uint *)(iVar6 + 0x18) & 0x12) == 2) {
        bVar3 = bVar4;
      }
      iVar2 = puVar5[4];
      if ((int)(*(uint *)(iVar6 + 0x18) << 0x14) < 0) {
        bVar3 = bVar4;
      }
      puVar5[4] = iVar2 + 1;
      *(byte *)(puVar5[2] + iVar2) = bVar3;
      if ((uint)puVar5[3] <= (uint)puVar5[4]) {
        FUN_68005d50(iVar6,0x8200000);
        puVar5[2] = 0;
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(puVar5,0x2fac,puVar5[1]);
        }
      }
    }
    if ((((int)(uVar1 << 8) < 0) && (iVar2 = FUN_68005d88(iVar6), iVar2 << 8 < 0)) &&
       (puVar5[5] != 0)) {
      iVar2 = puVar5[7];
      puVar5[7] = iVar2 + 1;
      *(uint *)(iVar6 + 0x1c) = (uint)*(byte *)(puVar5[5] + iVar2);
      if ((uint)puVar5[6] <= (uint)puVar5[7]) {
        FUN_68005d50(*(undefined4 *)((uint)*(byte *)(puVar5 + 8) * 4 + -0x7fdc4934),0x800000);
        puVar5[5] = 0;
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(puVar5,0x2fab,puVar5[1]);
        }
      }
    }
    *(uint *)(iVar6 + 0x28) = *(uint *)(iVar6 + 0x28) & 0xfffcffff | (uVar1 & 3) << 0x10;
    *(uint *)(iVar6 + 0x14) = (*(uint *)(iVar6 + 0x14) & 0x3fe03fff) + (uVar1 & 0xc01fc000);
    iVar2 = 0;
    if (((*(uint *)(iVar6 + 0x28) >> 0x10 & 0xc3 | *(uint *)(iVar6 + 0x14)) & uVar1) != 0) {
      iVar2 = 0x51a;
    }
    return iVar2;
  }
  return param_1;
}

