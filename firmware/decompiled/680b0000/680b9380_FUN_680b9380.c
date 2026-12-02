// FUN_680b9380 @ 0x680b9380 (116 bytes)

void FUN_680b9380(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 local_c [2];
  
  FUN_68087740(local_c);
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x10);
  if (uVar1 >> 2 != 0) {
    uVar1 = uVar1 >> 2;
    uVar7 = uVar1 & 3;
    uVar2 = CONCAT22(local_c[0],local_c[0]);
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 4);
    uVar3 = uVar1;
    puVar5 = puVar6;
    if (uVar7 != 0) {
      puVar5 = puVar6 + 1;
      *puVar6 = uVar2;
      uVar3 = uVar1 - 1;
      if (uVar7 != 1) {
        puVar6[1] = uVar2;
        if (uVar7 == 2) {
          puVar5 = puVar6 + 2;
          uVar3 = uVar1 - 2;
        }
        else {
          puVar5 = puVar6 + 3;
          puVar6[2] = uVar2;
          uVar3 = uVar1 - 3;
        }
      }
    }
    if (2 < uVar1 - 1) {
      iVar4 = uVar3 + 4;
      puVar5 = puVar5 + -4;
      do {
        iVar4 = iVar4 + -4;
        puVar5[4] = uVar2;
        puVar5[5] = uVar2;
        puVar5[6] = uVar2;
        puVar5[7] = uVar2;
        puVar5 = puVar5 + 4;
      } while (4 < iVar4);
    }
  }
  return;
}

