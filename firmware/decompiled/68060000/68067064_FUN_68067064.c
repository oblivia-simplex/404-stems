// FUN_68067064 @ 0x68067064 (160 bytes)

undefined4 FUN_68067064(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if ((param_3 != 0) && (param_1 != (int *)0x0)) {
    if ((param_2 == 0) || (param_1[1] == 0)) {
      param_1[1] = param_2;
    }
    *param_1 = param_2;
    puVar2 = (undefined1 *)(param_3 + 0x1be);
    uVar3 = 0;
    do {
      uVar4 = uVar3 + 1;
      *puVar2 = (char)param_1[uVar3 * 5 + 2];
      puVar2[4] = *(undefined1 *)((int)param_1 + uVar3 * 0x14 + 9);
      puVar2[5] = (char)param_1[uVar3 * 5 + 4];
      uVar1 = *(ushort *)((int)param_1 + uVar3 * 0x14 + 10);
      iVar5 = (*(byte *)((int)param_1 + uVar3 * 0x14 + 0xd) & 0x3f | uVar1 >> 2 & 0xc0) +
              (uint)uVar1 * 0x100;
      puVar2[2] = (char)iVar5;
      puVar2[3] = (char)((uint)iVar5 >> 8);
      puVar2[1] = (char)param_1[uVar3 * 5 + 3];
      uVar1 = *(ushort *)((int)param_1 + uVar3 * 0x14 + 0xe);
      iVar5 = (*(byte *)((int)param_1 + uVar3 * 0x14 + 0x11) & 0x3f | uVar1 >> 2 & 0xc0) +
              (uint)uVar1 * 0x100;
      puVar2[6] = (char)iVar5;
      puVar2[7] = (char)((uint)iVar5 >> 8);
      puVar2[8] = (char)param_1[uVar3 * 5 + 5];
      puVar2[9] = (char)((ushort)(short)param_1[uVar3 * 5 + 5] >> 8);
      puVar2[10] = (char)((uint)param_1[uVar3 * 5 + 5] >> 0x10);
      puVar2[0xb] = (char)((uint)param_1[uVar3 * 5 + 5] >> 0x18);
      puVar2[0xc] = (char)param_1[uVar3 * 5 + 6];
      puVar2[0xd] = (char)((ushort)(short)param_1[uVar3 * 5 + 6] >> 8);
      puVar2[0xe] = (char)((uint)param_1[uVar3 * 5 + 6] >> 0x10);
      puVar2[0xf] = (char)((uint)param_1[uVar3 * 5 + 6] >> 0x18);
      puVar2 = puVar2 + 0x10;
      uVar3 = uVar4;
    } while (uVar4 < 4);
    return 0;
  }
  return 1;
}

