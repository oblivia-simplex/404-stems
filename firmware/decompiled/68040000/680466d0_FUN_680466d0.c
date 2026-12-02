// FUN_680466d0 @ 0x680466d0 (248 bytes)

void FUN_680466d0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar2 = (uint *)(*(short *)(*(int *)(param_1 + 4) + 0xc) * param_3 +
                   *(int *)(*(int *)(param_1 + 4) + 4) + param_2);
  uVar4 = (param_4 - param_2) + 1;
  puVar3 = puVar2;
  if (((uint)puVar2 & 3) != 0) {
    uVar1 = 4 - ((uint)puVar2 & 3);
    if ((int)uVar4 < (int)uVar1) {
      uVar1 = uVar4;
    }
    uVar4 = uVar4 - uVar1;
    if (0 < (int)uVar1) {
      puVar3 = (uint *)((int)puVar2 + 1);
      *(byte *)puVar2 = ~(byte)*puVar2;
      if (1 < (int)uVar1) {
        *(byte *)((int)puVar2 + 1) = ~*(byte *)((int)puVar2 + 1);
        if (uVar1 == 2) {
          puVar3 = (uint *)((int)puVar2 + 2);
        }
        else {
          *(byte *)((int)puVar2 + 2) = ~*(byte *)((int)puVar2 + 2);
          if ((int)uVar1 < 4) {
            puVar3 = (uint *)((int)puVar2 + 3);
          }
          else {
            puVar3 = puVar2 + 1;
            *(byte *)((int)puVar2 + 3) = ~*(byte *)((int)puVar2 + 3);
          }
        }
      }
    }
    if ((int)uVar4 < 1) {
      return;
    }
  }
  if (3 < (int)uVar4) {
    uVar1 = uVar4 >> 2;
    puVar2 = puVar3;
    do {
      *puVar2 = ~*puVar2;
      if ((int)uVar1 < 2) {
        puVar3 = puVar2 + 1;
        break;
      }
      puVar2[1] = ~puVar2[1];
      if (uVar1 == 2) {
        puVar3 = puVar2 + 2;
        break;
      }
      puVar2[2] = ~puVar2[2];
      if ((int)uVar1 < 4) {
        puVar3 = puVar2 + 3;
        break;
      }
      puVar3 = puVar2 + 4;
      uVar1 = uVar1 - 4;
      puVar2[3] = ~puVar2[3];
      puVar2 = puVar3;
    } while (uVar1 != 0);
  }
  if ((uVar4 & 3) != 0) {
    *(byte *)puVar3 = ~(byte)*puVar3;
    if (1 < (uVar4 & 3)) {
      *(byte *)((int)puVar3 + 1) = ~*(byte *)((int)puVar3 + 1);
      if ((uVar4 & 3) != 3) {
        return;
      }
      *(byte *)((int)puVar3 + 2) = ~*(byte *)((int)puVar3 + 2);
    }
  }
  return;
}

