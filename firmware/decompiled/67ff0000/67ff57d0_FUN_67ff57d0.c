// FUN_67ff57d0 @ 0x67ff57d0 (598 bytes)

void FUN_67ff57d0(undefined4 *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (((param_3 & 3) == 0) && (((uint)param_1 & 3) == 0 && (param_4 & 3) == 0)) {
    uVar2 = (int)param_4 >> 2;
    if (param_2 < (undefined4 *)((param_4 & 0xfffffffc) + param_3)) {
      iVar8 = uVar2 * 8 + -0x10;
      do {
        iVar3 = param_3 + uVar2 * 4;
        iVar5 = param_3 + iVar8;
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + -4);
        if ((((undefined4 *)(param_3 + uVar2 * 4 + -4) <= param_2) ||
            (*(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar3 + -8),
            (undefined4 *)(param_3 + uVar2 * 4 + -8) <= param_2)) ||
           (*(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar3 + -0xc),
           (undefined4 *)(param_3 + uVar2 * 4 + -0xc) <= param_2)) break;
        *(undefined4 *)(param_3 + iVar8) = *(undefined4 *)(iVar3 + -0x10);
        param_3 = param_3 - 0x10;
      } while (param_2 < (undefined4 *)(param_3 + uVar2 * 4));
    }
    if (3 < (int)param_4) {
      while( true ) {
        *param_2 = *param_1;
        if ((short)uVar2 < 2) break;
        uVar6 = uVar2 & 0xffff;
        param_2[1] = param_1[1];
        if (uVar6 == 2) {
          return;
        }
        param_2[2] = param_1[2];
        if ((short)uVar2 < 4) {
          return;
        }
        uVar2 = uVar2 - 4;
        param_2[3] = param_1[3];
        param_1 = param_1 + 4;
        param_2 = param_2 + 4;
        if (uVar6 == 4) {
          return;
        }
      }
    }
  }
  else if (((param_3 & 1) == 0) && (((uint)param_1 & 1) == 0 && (param_4 & 1) == 0)) {
    uVar2 = (int)param_4 >> 1;
    if (param_2 < (undefined4 *)((param_4 & 0xfffffffe) + param_3)) {
      iVar8 = uVar2 * 4 + -8;
      do {
        iVar3 = param_3 + uVar2 * 2;
        iVar5 = param_3 + iVar8;
        *(undefined2 *)(iVar5 + 6) = *(undefined2 *)(iVar3 + -2);
        if ((((undefined4 *)(param_3 + uVar2 * 2 + -2) <= param_2) ||
            (*(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar3 + -4),
            (undefined4 *)(param_3 + uVar2 * 2 + -4) <= param_2)) ||
           (*(undefined2 *)(iVar5 + 2) = *(undefined2 *)(iVar3 + -6),
           (undefined4 *)(param_3 + uVar2 * 2 + -6) <= param_2)) break;
        *(undefined2 *)(param_3 + iVar8) = *(undefined2 *)(iVar3 + -8);
        param_3 = param_3 - 8;
      } while (param_2 < (undefined4 *)(param_3 + uVar2 * 2));
    }
    if (1 < (int)param_4) {
      while( true ) {
        *(undefined2 *)param_2 = *(undefined2 *)param_1;
        if ((short)uVar2 < 2) break;
        uVar6 = uVar2 & 0xffff;
        *(undefined2 *)((int)param_2 + 2) = *(undefined2 *)((int)param_1 + 2);
        if (uVar6 == 2) {
          return;
        }
        *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 1);
        if ((short)uVar2 < 4) {
          return;
        }
        uVar2 = uVar2 - 4;
        *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)((int)param_1 + 6);
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
        if (uVar6 == 4) {
          return;
        }
      }
    }
  }
  else {
    if (param_2 < (undefined4 *)(param_3 + param_4)) {
      iVar8 = param_4 * 2 + -2;
      do {
        iVar5 = param_3 + param_4;
        iVar3 = param_3 + iVar8;
        *(undefined1 *)(iVar3 + 1) = *(undefined1 *)(iVar5 - 1U);
        if ((((undefined4 *)(iVar5 - 1U) <= param_2) ||
            (*(undefined1 *)(param_3 + iVar8) = *(undefined1 *)(iVar5 + -2),
            (undefined4 *)(param_3 + (param_4 - 2)) <= param_2)) ||
           (*(undefined1 *)(iVar3 + -1) = *(undefined1 *)(iVar5 + -3),
           (undefined4 *)(param_3 + (param_4 - 3)) <= param_2)) break;
        param_3 = param_3 - 4;
        *(undefined1 *)(iVar3 + -2) = *(undefined1 *)(iVar5 + -4);
      } while (param_2 < (undefined4 *)(param_3 + param_4));
    }
    if (0 < (int)param_4) {
      uVar6 = param_4 & 3;
      puVar4 = param_2;
      uVar2 = param_4;
      puVar7 = param_1;
      if (uVar6 != 0) {
        puVar7 = (undefined4 *)((int)param_1 + 1);
        puVar4 = (undefined4 *)((int)param_2 + 1);
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
        uVar2 = param_4 - 1;
        if (uVar6 != 1) {
          *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((int)param_1 + 1);
          if (uVar6 == 2) {
            puVar4 = (undefined4 *)((int)param_2 + 2);
            uVar2 = param_4 - 2;
            puVar7 = (undefined4 *)((int)param_1 + 2);
          }
          else {
            *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)((int)param_1 + 2);
            puVar4 = (undefined4 *)((int)param_2 + 3);
            uVar2 = param_4 - 3;
            puVar7 = (undefined4 *)((int)param_1 + 3);
          }
        }
      }
      if ((param_4 - 1 & 0xffff) < 3) {
        return;
      }
      puVar7 = puVar7 + -1;
      puVar4 = puVar4 + -1;
      do {
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar7 + 1);
        *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)((int)puVar7 + 5);
        *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)((int)puVar7 + 6);
        sVar1 = (short)uVar2;
        uVar2 = uVar2 - 4;
        *(undefined1 *)((int)puVar4 + 7) = *(undefined1 *)((int)puVar7 + 7);
        puVar7 = puVar7 + 1;
        puVar4 = puVar4 + 1;
      } while (4 < sVar1);
    }
  }
  return;
}

