// FUN_67fd4d10 @ 0x67fd4d10 (462 bytes)

void FUN_67fd4d10(uint param_1,uint param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  piVar10 = (int *)*param_4;
  uVar1 = (undefined1)(param_1 >> 0x18);
  uVar5 = (undefined1)(param_2 >> 0x10);
  uVar2 = (undefined1)(param_2 >> 0x18);
  uVar3 = (undefined1)(param_1 >> 8);
  uVar4 = (undefined1)(param_1 >> 0x10);
  if (piVar10 == (int *)0x0) {
    puVar6 = (undefined4 *)FUN_680a8728(0x10);
    puVar7 = (undefined1 *)FUN_680a8728(8);
    *param_4 = puVar6;
    *puVar6 = puVar7;
    puVar6[1] = param_3;
    puVar6[2] = 0;
    puVar6[3] = 0;
  }
  else {
    if (piVar10[1] == param_3) {
      iVar9 = *piVar10;
      if ((((uint)*(byte *)(iVar9 + 1) == (param_1 & 0xffff) >> 8) &&
          ((uint)*(byte *)(iVar9 + 2) == (param_1 & 0xffffff) >> 0x10)) &&
         (param_1 >> 0x18 == (uint)*(byte *)(iVar9 + 3))) {
        if (*(byte *)(iVar9 + 1) == 0x8e) {
          if ((uint)*(byte *)(iVar9 + 5) == (param_2 >> 8 & 0xff)) {
            *(undefined1 *)(iVar9 + 6) = uVar5;
            return;
          }
        }
        else if ((((uint)*(byte *)(iVar9 + 4) == (param_2 & 0xff)) &&
                 ((uint)*(byte *)(iVar9 + 5) == (param_2 >> 8 & 0xff))) &&
                (((uint)*(byte *)(iVar9 + 6) == (param_2 >> 0x10 & 0xff) &&
                 (param_2 >> 0x18 == (uint)*(byte *)(iVar9 + 7))))) {
          return;
        }
      }
    }
    if (piVar10[1] <= param_3) {
      uVar12 = (param_1 & 0xffff) >> 8;
      uVar8 = (param_2 & 0xffff) >> 8;
      piVar11 = piVar10;
      do {
        piVar10 = (int *)piVar11[3];
        if (piVar10 == (int *)0x0) {
          puVar6 = (undefined4 *)FUN_680a8728(0x10);
          puVar7 = (undefined1 *)FUN_680a8728(8);
          puVar6[3] = 0;
          iVar9 = piVar11[3];
          puVar6[1] = param_3;
          *puVar6 = puVar7;
          puVar6[2] = piVar11;
          if (iVar9 != 0) {
            *(undefined4 **)(iVar9 + 8) = puVar6;
          }
          piVar11[3] = (int)puVar6;
          *puVar7 = 0;
          puVar7[1] = uVar3;
          puVar7[2] = uVar4;
          puVar7[3] = uVar1;
          puVar7[4] = (char)param_2;
          puVar7[5] = (char)((param_2 & 0xffff) >> 8);
          puVar7[6] = uVar5;
          puVar7[7] = uVar2;
          return;
        }
        if (((piVar10[1] == param_3) && (iVar9 = *piVar10, *(byte *)(iVar9 + 1) == uVar12)) &&
           (((uint)*(byte *)(iVar9 + 2) == (param_1 >> 0x10 & 0xff) &&
            (param_1 >> 0x18 == (uint)*(byte *)(iVar9 + 3))))) {
          if (uVar12 == 0x8e) {
            if (*(byte *)(iVar9 + 5) == uVar8) {
              *(undefined1 *)(iVar9 + 6) = uVar5;
              return;
            }
          }
          else if (((((uint)*(byte *)(iVar9 + 4) == (param_2 & 0xff)) &&
                    (*(byte *)(iVar9 + 5) == uVar8)) &&
                   ((uint)*(byte *)(iVar9 + 6) == (param_2 >> 0x10 & 0xff))) &&
                  (param_2 >> 0x18 == (uint)*(byte *)(iVar9 + 7))) {
            return;
          }
        }
        piVar11 = piVar10;
      } while (piVar10[1] <= param_3);
    }
    iVar9 = piVar10[2];
    puVar6 = (undefined4 *)FUN_680a8728(0x10);
    puVar7 = (undefined1 *)FUN_680a8728(8);
    puVar6[2] = iVar9;
    iVar9 = piVar10[2];
    *puVar6 = puVar7;
    if (iVar9 != 0) {
      param_4 = (undefined4 *)(iVar9 + 0xc);
    }
    puVar6[1] = param_3;
    puVar6[3] = piVar10;
    *param_4 = puVar6;
    piVar10[2] = (int)puVar6;
  }
  *puVar7 = 0;
  puVar7[1] = uVar3;
  puVar7[2] = uVar4;
  puVar7[3] = uVar1;
  puVar7[4] = (char)param_2;
  puVar7[5] = (char)(param_2 >> 8);
  puVar7[6] = uVar5;
  puVar7[7] = uVar2;
  return;
}

