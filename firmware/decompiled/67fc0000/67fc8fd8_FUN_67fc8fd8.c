// FUN_67fc8fd8 @ 0x67fc8fd8 (210 bytes)

undefined4 FUN_67fc8fd8(int param_1,int *param_2,uint param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (*(char *)(param_1 + 5) != '\0') {
    if (*(int *)(param_1 + 0x24) < (int)(uint)(*(int *)(param_1 + 0x20) == 0)) {
      return 0;
    }
    if (0 < (int)param_3) {
      puVar1 = (undefined2 *)(*(int *)(param_1 + 0x14) * 0x100 + -0x7c00e5e8);
      iVar7 = *param_2;
      uVar6 = param_3 & 3;
      if (param_3 - 1 < 3) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        iVar2 = 0;
        do {
          iVar5 = iVar7 + iVar2 * 8;
          uVar3 = uVar3 + 4;
          *(undefined2 *)(iVar5 + 0xe) = *(undefined2 *)((int)puVar1 + iVar2);
          *(undefined2 *)(iVar5 + 0x10) = *(undefined2 *)((int)puVar1 + iVar2 + 2);
          *(undefined2 *)(iVar5 + 0x2e) = *(undefined2 *)((int)puVar1 + iVar2 + 4);
          *(undefined2 *)(iVar5 + 0x30) = *(undefined2 *)((int)puVar1 + iVar2 + 6);
          *(undefined2 *)(iVar7 + 0x4e + iVar2 * 8) = *(undefined2 *)((int)puVar1 + iVar2 + 8);
          iVar4 = iVar2 + 0x10;
          *(undefined2 *)(iVar5 + 0x50) = *(undefined2 *)((int)puVar1 + iVar2 + 10);
          *(undefined2 *)(iVar5 + 0x6e) = *(undefined2 *)((int)puVar1 + iVar2 + 0xc);
          *(undefined2 *)(iVar5 + 0x70) = *(undefined2 *)((int)puVar1 + iVar2 + 0xe);
          iVar2 = iVar4;
        } while ((param_3 & 0xfffffffc) != uVar3);
        puVar1 = (undefined2 *)((int)puVar1 + iVar4);
      }
      if (uVar6 != 0) {
        iVar2 = uVar3 * 0x20 + 0xe;
        *(undefined2 *)(iVar7 + iVar2) = *puVar1;
        *(undefined2 *)(iVar7 + iVar2 + 2) = puVar1[1];
        if (uVar6 != 1) {
          iVar7 = iVar7 + uVar3 * 0x20;
          *(undefined2 *)(iVar7 + 0x2e) = puVar1[2];
          *(undefined2 *)(iVar7 + 0x30) = puVar1[3];
          if (uVar6 != 2) {
            *(undefined2 *)(iVar7 + 0x4e) = puVar1[4];
            *(undefined2 *)(iVar7 + 0x50) = puVar1[5];
          }
        }
      }
    }
    func_0x67fcb1a0();
  }
  return 1;
}

