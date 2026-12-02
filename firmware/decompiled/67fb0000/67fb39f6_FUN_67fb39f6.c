// FUN_67fb39f6 @ 0x67fb39f6 (134 bytes)

void FUN_67fb39f6(uint param_1,uint param_2,uint param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if ((param_3 != 0) && (param_2 != 0)) {
    if (10 < param_2) {
      FUN_67fb3818();
    }
    uVar7 = param_1;
    while (uVar7 < (param_2 - 1) * param_3 + param_1) {
      uVar6 = uVar7 + param_3;
      while ((param_1 <= uVar7 && (iVar2 = (*param_4)(uVar7,uVar6), 0 < iVar2))) {
        uVar7 = uVar7 - param_3;
      }
      puVar5 = (undefined4 *)(uVar7 + param_3);
      uVar4 = 0;
      uVar7 = uVar6;
      if (((param_3 | uVar6) & 3) == 0) {
        for (; uVar4 < param_3; uVar4 = uVar4 + 4) {
          uVar8 = *(undefined4 *)(uVar6 + uVar4);
          for (puVar3 = (undefined4 *)((int)(uVar6 + uVar4) - param_3); puVar5 <= puVar3;
              puVar3 = (undefined4 *)((int)puVar3 - param_3)) {
            *(undefined4 *)((int)puVar3 + param_3) = *puVar3;
          }
          *(undefined4 *)((int)puVar3 + param_3) = uVar8;
        }
      }
      else {
        for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)(uVar6 + uVar4);
          uVar1 = *(undefined1 *)puVar3;
          while (puVar3 = (undefined4 *)((int)puVar3 - param_3), puVar5 <= puVar3) {
            *(undefined1 *)((int)puVar3 + param_3) = *(undefined1 *)puVar3;
          }
          *(undefined1 *)((int)puVar3 + param_3) = uVar1;
        }
      }
    }
  }
  return;
}

