// FUN_67fa5bc4 @ 0x67fa5bc4 (176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa5bc4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (param_1 - 1U < 8) {
    iVar4 = _DAT_67fa5dd0 + 8 + param_1 * 0x24;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar4 + -0x1c) == 0) {
      uVar6 = 0xffffffd6;
    }
    else if ((*(int *)(iVar4 + -0x14) << 0x1e < 0) && ((int)param_2[1] < 1)) {
      uVar6 = 0xffffffef;
    }
    else {
      piVar2 = *(int **)(iVar4 + -0x24);
      if (piVar2 == (int *)(iVar4 + -0x24)) {
        if (*(int *)(iVar4 + -0x14) << 0x1e < 0) {
          puVar3 = (undefined4 *)(iVar4 + -0x10);
          do {
            puVar5 = puVar3;
            puVar3 = (undefined4 *)*puVar5;
            if (puVar3 == (undefined4 *)0x0) break;
          } while ((int)puVar3[1] <= (int)param_2[1]);
          *param_2 = puVar3;
          *puVar5 = param_2;
        }
        else {
          *param_2 = 0;
          if (*(int *)(iVar4 + -0x10) == 0) {
            *(undefined4 **)(iVar4 + -0x10) = param_2;
          }
          else {
            **(undefined4 **)(iVar4 + -0xc) = param_2;
          }
          *(undefined4 **)(iVar4 + -0xc) = param_2;
        }
      }
      else {
        *(undefined4 **)piVar2[0xf] = param_2;
        FUN_67fb20f4();
      }
    }
    if (((iVar1 == 0) && (*_DAT_67fa5dd4 != *_DAT_67fa5dd8)) && (*_DAT_67fa5ddc == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar6 = 0xffffffee;
  }
  return uVar6;
}

