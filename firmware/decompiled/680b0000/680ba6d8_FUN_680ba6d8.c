// FUN_680ba6d8 @ 0x680ba6d8 (170 bytes)

void FUN_680ba6d8(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_4 - param_2;
  uVar6 = uVar5 + 1;
  if (0 < (int)uVar6) {
    puVar1 = (uint *)(*(short *)(*(int *)(param_1 + 4) + 0xc) * param_3 +
                     *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 4);
    uVar3 = uVar6 & 3;
    puVar2 = puVar1;
    if (uVar3 != 0) {
      *puVar1 = ~*puVar1;
      *(undefined1 *)((int)puVar1 + 3) = 0;
      if (uVar3 == 1) {
        puVar2 = puVar1 + 1;
        uVar6 = uVar5;
      }
      else {
        puVar1[1] = ~puVar1[1];
        *(undefined1 *)((int)puVar1 + 7) = 0;
        if (uVar3 == 2) {
          uVar6 = uVar5 - 1;
          puVar2 = puVar1 + 2;
        }
        else {
          puVar1[2] = ~puVar1[2];
          puVar2 = puVar1 + 3;
          *(undefined1 *)((int)puVar1 + 0xb) = 0;
          uVar6 = uVar5 - 2;
        }
      }
    }
    if (uVar5 < 3) {
      return;
    }
    iVar4 = uVar6 + 4;
    puVar2 = puVar2 + -4;
    do {
      puVar1 = puVar2 + 4;
      iVar4 = iVar4 + -4;
      *puVar1 = ~*puVar1;
      puVar2[5] = ~puVar2[5];
      *(undefined1 *)((int)puVar2 + 0x13) = 0;
      puVar2[6] = ~puVar2[6];
      *(undefined1 *)((int)puVar2 + 0x17) = 0;
      *(undefined1 *)((int)puVar2 + 0x1b) = 0;
      puVar2[7] = ~puVar2[7];
      *(undefined1 *)((int)puVar2 + 0x1f) = 0;
      puVar2 = puVar1;
    } while (4 < iVar4);
  }
  return;
}

