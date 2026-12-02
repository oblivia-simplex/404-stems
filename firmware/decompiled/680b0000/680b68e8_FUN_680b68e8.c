// FUN_680b68e8 @ 0x680b68e8 (368 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b68e8(int *param_1,short *param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  puVar3 = (undefined2 *)FUN_6809e5d4(0x14);
  sVar2 = *(short *)(param_1[1] + 10);
  uVar9 = (uint)sVar2;
  uVar1 = *(undefined2 *)(param_1[1] + 8);
  puVar3[1] = sVar2;
  iVar8 = uVar9 * 2;
  *puVar3 = uVar1;
  if (CARRY4(uVar9,uVar9)) {
    iVar8 = -1;
  }
  puVar4 = (undefined2 *)thunk_FUN_6809e5d4(iVar8);
  *(undefined2 **)(puVar3 + 6) = puVar4;
  puVar5 = (undefined2 *)thunk_FUN_6809e5d4(iVar8);
  *(undefined2 **)(puVar3 + 8) = puVar5;
  puVar3[2] = uVar1;
  puVar3[3] = 0xffff;
  puVar3[4] = sVar2;
  puVar3[5] = 0xffff;
  if (0 < (int)uVar9) {
    *puVar4 = uVar1;
    *puVar5 = 0xffff;
    if (uVar9 != 1) {
      if ((int)uVar9 < 3) {
        uVar9 = 2;
      }
      thunk_EXT_FUN_0000f83a(puVar5 + 1,uVar9 * 2 + -2,0xff);
      uVar6 = uVar9 - 1 & 3;
      if (uVar9 - 2 < 3) {
        iVar8 = 1;
      }
      else {
        puVar5 = puVar4 + -4;
        iVar8 = 0;
        do {
          iVar8 = iVar8 + -4;
          puVar5[5] = uVar1;
          puVar5[6] = uVar1;
          puVar5[7] = uVar1;
          puVar5[8] = uVar1;
          puVar5 = puVar5 + 4;
        } while (-iVar8 != (uVar9 - 1 & 0xfffffffc));
        iVar8 = 1 - iVar8;
      }
      if (((uVar6 != 0) && (puVar4[iVar8] = uVar1, uVar6 != 1)) &&
         (puVar4[iVar8 + 1] = uVar1, uVar6 != 2)) {
        puVar4[iVar8 + 2] = uVar1;
      }
    }
  }
  FUN_680548b8(puVar3,(int)*param_2,(int)param_2[2],(int)param_2[4],(int)param_2[6]);
  FUN_680548b8(puVar3,(int)param_2[4],(int)param_2[6],(int)param_2[8],(int)param_2[10]);
  FUN_680548b8(puVar3,(int)param_2[8],(int)param_2[10],(int)*param_2,(int)param_2[2]);
  uVar9 = (uint)(short)puVar3[5];
  if ((-1 < (int)uVar9) && (uVar6 = (uint)(short)puVar3[4], (int)uVar6 <= (int)uVar9)) {
    if ((int)uVar9 < (int)uVar6) {
      uVar9 = uVar6;
    }
    iVar7 = uVar6 - 1;
    iVar8 = uVar6 << 0x10;
    do {
      iVar7 = iVar7 + 1;
      (**(code **)(*param_1 + 0xb0))
                (param_1,(int)*(short *)(*(int *)(puVar3 + 6) + (iVar8 >> 0xf)),iVar7,
                 (int)*(short *)(*(int *)(puVar3 + 8) + (iVar8 >> 0xf)));
      iVar8 = iVar8 + 0x10000;
    } while (~uVar9 + iVar7 != -1);
  }
  if (*(int *)(puVar3 + 6) != 0) {
    thunk_FUN_680a8768();
  }
  if (*(int *)(puVar3 + 8) != 0) {
    thunk_FUN_680a8768();
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,puVar3 + -2);
  return;
}

