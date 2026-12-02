// FUN_680b8720 @ 0x680b8720 (142 bytes)

void FUN_680b8720(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = param_4 - param_2;
  puVar5 = (undefined4 *)
           (*(short *)(*(int *)(param_1 + 4) + 0xc) * param_3 +
           *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 2);
  uVar1 = *(undefined2 *)(param_1 + 0x2c);
  if (((uint)puVar5 & 3) == 0) {
    uVar3 = uVar3 + 1;
    puVar6 = puVar5;
  }
  else {
    puVar6 = (undefined4 *)((int)puVar5 + 2);
    *(undefined2 *)puVar5 = uVar1;
  }
  if (1 < (int)uVar3) {
    uVar4 = uVar3 >> 1;
    uVar2 = CONCAT22(uVar1,uVar1);
    puVar5 = puVar6;
    do {
      *puVar5 = uVar2;
      if ((int)uVar4 < 2) {
        if ((uVar3 & 1) != 0) {
          *(undefined2 *)(puVar5 + 1) = uVar1;
        }
        return;
      }
      puVar5[1] = uVar2;
      if (uVar4 == 2) {
        if ((uVar3 & 1) != 0) {
          *(undefined2 *)(puVar5 + 2) = uVar1;
        }
        return;
      }
      puVar5[2] = uVar2;
      if ((int)uVar4 < 4) {
        if ((uVar3 & 1) != 0) {
          *(undefined2 *)(puVar5 + 3) = uVar1;
        }
        return;
      }
      puVar6 = puVar5 + 4;
      uVar4 = uVar4 - 4;
      puVar5[3] = uVar2;
      puVar5 = puVar6;
    } while (uVar4 != 0);
  }
  if ((uVar3 & 1) != 0) {
    *(undefined2 *)puVar6 = uVar1;
  }
  return;
}

