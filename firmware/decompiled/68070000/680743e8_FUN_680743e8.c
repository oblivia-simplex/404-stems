// FUN_680743e8 @ 0x680743e8 (384 bytes)

void FUN_680743e8(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if ((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0 && (param_3 & 3) == 0)) {
    param_3 = (int)param_3 >> 2;
    if (param_3 != 0) {
      uVar4 = param_3 & 3;
      puVar3 = param_1;
      uVar1 = param_3;
      puVar2 = param_2;
      if (uVar4 != 0) {
        puVar2 = param_2 + 1;
        puVar3 = param_1 + 1;
        *param_1 = *param_2;
        uVar1 = param_3 - 1;
        if (uVar4 != 1) {
          param_1[1] = param_2[1];
          if (uVar4 == 2) {
            puVar3 = param_1 + 2;
            uVar1 = param_3 - 2;
            puVar2 = param_2 + 2;
          }
          else {
            param_1[2] = param_2[2];
            puVar3 = param_1 + 3;
            uVar1 = param_3 - 3;
            puVar2 = param_2 + 3;
          }
        }
      }
      if (2 < (param_3 - 1 & 0xffff)) {
        puVar3 = puVar3 + -4;
        puVar2 = puVar2 + -4;
        do {
          puVar3[4] = puVar2[4];
          puVar3[5] = puVar2[5];
          uVar1 = uVar1 - 4;
          puVar3[6] = puVar2[6];
          puVar3[7] = puVar2[7];
          puVar3 = puVar3 + 4;
          puVar2 = puVar2 + 4;
        } while ((uVar1 & 0xffff) != 0);
      }
    }
  }
  else if ((((uint)param_1 & 1) == 0) && (((uint)param_2 & 1) == 0 && (param_3 & 1) == 0)) {
    param_3 = (int)param_3 >> 1;
    if (param_3 != 0) {
      uVar4 = param_3 & 3;
      puVar3 = param_1;
      uVar1 = param_3;
      puVar2 = param_2;
      if (uVar4 != 0) {
        puVar2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        *(undefined2 *)param_1 = *(undefined2 *)param_2;
        uVar1 = param_3 - 1;
        if (uVar4 != 1) {
          *(undefined2 *)((int)param_1 + 2) = *(undefined2 *)((int)param_2 + 2);
          if (uVar4 == 2) {
            puVar3 = param_1 + 1;
            uVar1 = param_3 - 2;
            puVar2 = param_2 + 1;
          }
          else {
            *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
            puVar3 = (undefined4 *)((int)param_1 + 6);
            uVar1 = param_3 - 3;
            puVar2 = (undefined4 *)((int)param_2 + 6);
          }
        }
      }
      if (2 < (param_3 - 1 & 0xffff)) {
        puVar3 = puVar3 + -2;
        puVar2 = puVar2 + -2;
        do {
          uVar1 = uVar1 - 4;
          *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(puVar2 + 2);
          *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)((int)puVar2 + 10);
          *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(puVar2 + 3);
          *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)((int)puVar2 + 0xe);
          puVar3 = puVar3 + 2;
          puVar2 = puVar2 + 2;
        } while ((uVar1 & 0xffff) != 0);
      }
    }
  }
  else if (param_3 != 0) {
    uVar4 = param_3 & 3;
    puVar3 = param_1;
    puVar2 = param_2;
    uVar1 = param_3;
    if (uVar4 != 0) {
      puVar2 = (undefined4 *)((int)param_2 + 1);
      puVar3 = (undefined4 *)((int)param_1 + 1);
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      uVar1 = param_3 - 1;
      if (uVar4 != 1) {
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        if (uVar4 == 2) {
          puVar2 = (undefined4 *)((int)param_2 + 2);
          puVar3 = (undefined4 *)((int)param_1 + 2);
          uVar1 = param_3 - 2;
        }
        else {
          puVar3 = (undefined4 *)((int)param_1 + 3);
          puVar2 = (undefined4 *)((int)param_2 + 3);
          *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
          uVar1 = param_3 - 3;
        }
      }
    }
    if ((param_3 - 1 & 0xffff) < 3) {
      return;
    }
    puVar3 = puVar3 + -1;
    puVar2 = puVar2 + -1;
    do {
      uVar1 = uVar1 - 4;
      *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar2 + 1);
      *(undefined1 *)((int)puVar3 + 5) = *(undefined1 *)((int)puVar2 + 5);
      *(undefined1 *)((int)puVar3 + 6) = *(undefined1 *)((int)puVar2 + 6);
      *(undefined1 *)((int)puVar3 + 7) = *(undefined1 *)((int)puVar2 + 7);
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    } while ((uVar1 & 0xffff) != 0);
  }
  return;
}

