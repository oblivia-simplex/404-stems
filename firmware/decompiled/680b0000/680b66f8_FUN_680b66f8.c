// FUN_680b66f8 @ 0x680b66f8 (422 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b66f8(int *param_1,short *param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  iVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar3 < 0) {
    return;
  }
  puVar4 = (undefined2 *)FUN_6809e5d4(0x14);
  sVar2 = *(short *)(param_1[1] + 10);
  uVar10 = (uint)sVar2;
  uVar1 = *(undefined2 *)(param_1[1] + 8);
  puVar4[1] = sVar2;
  iVar3 = uVar10 * 2;
  *puVar4 = uVar1;
  if (CARRY4(uVar10,uVar10)) {
    iVar3 = -1;
  }
  puVar5 = (undefined2 *)thunk_FUN_6809e5d4(iVar3);
  *(undefined2 **)(puVar4 + 6) = puVar5;
  puVar6 = (undefined2 *)thunk_FUN_6809e5d4(iVar3);
  *(undefined2 **)(puVar4 + 8) = puVar6;
  puVar4[2] = uVar1;
  puVar4[3] = 0xffff;
  puVar4[4] = sVar2;
  puVar4[5] = 0xffff;
  if (0 < (int)uVar10) {
    *puVar5 = uVar1;
    *puVar6 = 0xffff;
    if (uVar10 != 1) {
      if ((int)uVar10 < 3) {
        uVar10 = 2;
      }
      thunk_EXT_FUN_0000f83a(puVar6 + 1,uVar10 * 2 + -2,0xff);
      uVar7 = uVar10 - 1 & 3;
      if (uVar10 - 2 < 3) {
        iVar3 = 1;
      }
      else {
        puVar6 = puVar5 + -4;
        iVar3 = 0;
        do {
          iVar3 = iVar3 + -4;
          puVar6[5] = uVar1;
          puVar6[6] = uVar1;
          puVar6[7] = uVar1;
          puVar6[8] = uVar1;
          puVar6 = puVar6 + 4;
        } while (-iVar3 != (uVar10 - 1 & 0xfffffffc));
        iVar3 = 1 - iVar3;
      }
      if (((uVar7 != 0) && (puVar5[iVar3] = uVar1, uVar7 != 1)) &&
         (puVar5[iVar3 + 1] = uVar1, uVar7 != 2)) {
        puVar5[iVar3 + 2] = uVar1;
      }
    }
  }
  FUN_680548b8(puVar4,(int)*param_2,(int)param_2[2],(int)param_2[4],(int)param_2[6]);
  FUN_680548b8(puVar4,(int)param_2[4],(int)param_2[6],(int)param_2[8],(int)param_2[10]);
  FUN_680548b8(puVar4,(int)param_2[8],(int)param_2[10],(int)*param_2,(int)param_2[2]);
  uVar10 = (uint)(short)puVar4[5];
  uVar7 = (uint)(short)puVar4[4];
  if ((-1 < (int)uVar10) && ((int)uVar7 <= (int)uVar10)) {
    iVar3 = uVar7 - 1;
    uVar8 = uVar10;
    if ((int)uVar10 < (int)uVar7) {
      uVar8 = uVar7;
    }
    iVar9 = uVar7 << 0x10;
    do {
      iVar3 = iVar3 + 1;
      (**(code **)(*param_1 + 0x48))
                (param_1,(int)*(short *)(*(int *)(puVar4 + 6) + (iVar9 >> 0xf)),iVar3,
                 (int)*(short *)(*(int *)(puVar4 + 8) + (iVar9 >> 0xf)));
      iVar9 = iVar9 + 0x10000;
    } while (~uVar8 + iVar3 != -1);
  }
  (**(code **)(*param_1 + 0x14c))(param_1,(int)(short)puVar4[2],uVar7,(int)(short)puVar4[3],uVar10);
  if (*(int *)(puVar4 + 6) != 0) {
    thunk_FUN_680a8768();
  }
  if (*(int *)(puVar4 + 8) != 0) {
    thunk_FUN_680a8768();
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,puVar4 + -2);
  return;
}

