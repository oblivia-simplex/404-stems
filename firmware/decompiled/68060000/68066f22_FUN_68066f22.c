// FUN_68066f22 @ 0x68066f22 (138 bytes)

undefined4 FUN_68066f22(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 != 0) && (param_3 != (int *)0x0)) {
    if ((param_2 == 0) || (param_3[1] == 0)) {
      param_3[1] = param_2;
    }
    puVar3 = (undefined1 *)(param_1 + 0x1be);
    *param_3 = param_2;
    uVar4 = 0;
    do {
      uVar5 = uVar4 + 1;
      *(undefined1 *)(param_3 + uVar4 * 5 + 2) = *puVar3;
      *(undefined1 *)((int)param_3 + uVar4 * 0x14 + 9) = puVar3[4];
      *(undefined1 *)(param_3 + uVar4 * 5 + 3) = puVar3[1];
      uVar2 = *(ushort *)(puVar3 + 2);
      *(ushort *)((int)param_3 + uVar4 * 0x14 + 10) = (uVar2 & 0xc0) * 4 + (uVar2 >> 8);
      *(byte *)((int)param_3 + uVar4 * 0x14 + 0xd) = (byte)uVar2 & 0x3f;
      *(undefined1 *)(param_3 + uVar4 * 5 + 4) = puVar3[5];
      uVar2 = *(ushort *)(puVar3 + 6);
      *(ushort *)((int)param_3 + uVar4 * 0x14 + 0xe) = (uVar2 & 0xc0) * 4 + (uVar2 >> 8);
      *(byte *)((int)param_3 + uVar4 * 0x14 + 0x11) = (byte)uVar2 & 0x3f;
      param_3[uVar4 * 5 + 5] = *(int *)(puVar3 + 8);
      piVar1 = (int *)(puVar3 + 0xc);
      puVar3 = puVar3 + 0x10;
      param_3[uVar4 * 5 + 6] = *piVar1;
      uVar4 = uVar5;
    } while (uVar5 < 4);
    return 0;
  }
  return 1;
}

