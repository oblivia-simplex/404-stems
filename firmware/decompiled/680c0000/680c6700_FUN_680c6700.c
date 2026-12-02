// FUN_680c6700 @ 0x680c6700 (516 bytes)

undefined4 * FUN_680c6700(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  piVar1 = (int *)(param_1 + 4);
  puVar2 = (undefined4 *)*piVar1;
  if (puVar2 != (undefined4 *)0x0) {
    iVar9 = puVar2[0x81];
    puVar4 = puVar2;
    if ((((iVar9 == *param_2) && (puVar2[0x82] == param_2[1])) && (puVar2[0x83] == param_2[2])) &&
       ((puVar2[0x84] == param_2[3] && (puVar2[0x85] == param_2[4])))) {
      return puVar2;
    }
    while( true ) {
      if (((iVar9 == *param_2) && (puVar4[0x82] == param_2[1])) &&
         ((puVar4[0x83] == param_2[2] &&
          ((puVar4[0x84] == param_2[3] && (puVar4[0x85] == param_2[4])))))) {
        iVar9 = puVar4[0x7f];
        puVar7 = (undefined4 *)puVar4[0x80];
        puVar8 = puVar7;
        if (iVar9 != 0) {
          *(undefined4 **)(iVar9 + 0x200) = puVar7;
          puVar8 = puVar2;
        }
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[0x7f] = iVar9;
        }
        puVar4[0x7f] = 0;
        goto LAB_680c68cc;
      }
      puVar8 = (undefined4 *)puVar4[0x80];
      if (puVar8 == (undefined4 *)0x0) break;
      iVar9 = puVar8[0x81];
      puVar4 = puVar8;
    }
    if (0x203 < *(int *)(param_1 + 8)) {
      iVar9 = puVar4[0x7f];
      piVar5 = piVar1;
      if (iVar9 != 0) {
        piVar5 = (int *)(iVar9 + 0x200);
      }
      iVar3 = puVar4[0x80];
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      *piVar5 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x1fc) = iVar9;
      }
      puVar4[0x8a] = puVar4[0x89];
      *(undefined1 *)(puVar4 + 0x8d) = 0;
      puVar4[0x93] = 0x8021d070;
      FUN_6808d7e0(puVar4 + 0x93);
      FUN_6808d820(puVar4 + 0x94);
      thunk_FUN_680a8768(puVar4);
    }
  }
  puVar4 = (undefined4 *)FUN_6809e5d4(0x770);
  puVar2 = puVar4;
  while( true ) {
    *puVar2 = 0x80007fff;
    puVar2[1] = 0x80007fff;
    puVar2[2] = 0x80007fff;
    puVar8 = puVar2 + 3;
    if (puVar8 == puVar4 + 0x7f) break;
    puVar2 = puVar2 + 4;
    *puVar8 = 0x80007fff;
  }
  FUN_6808a978(puVar4 + 0x8e);
  iVar6 = param_2[3];
  puVar4[0x84] = iVar6;
  iVar3 = param_2[1];
  puVar4[0x81] = *param_2;
  iVar9 = param_2[2];
  puVar4[0x82] = iVar3;
  iVar3 = param_2[5];
  puVar4[0x83] = iVar9;
  iVar10 = param_2[6];
  iVar9 = 0x298;
  puVar4[0x85] = param_2[4];
  puVar4[0x86] = iVar3;
  puVar4[0x87] = iVar10;
  puVar4[0x88] = 0;
  puVar4[0x89] = iVar6;
  if (iVar6 < 0x530) {
    iVar9 = iVar6 / 2;
  }
  puVar4[0x8a] = 0;
  puVar4[0x8c] = iVar3;
  if (iVar9 == 0) {
    iVar9 = 1;
  }
  iVar11 = iVar6 / iVar9;
  *(undefined1 *)(puVar4 + 0x8d) = 1;
  if (2 < iVar11) {
    iVar11 = 3;
  }
  puVar4[0x1d9] = iVar9;
  puVar4[0x1da] = (iVar10 - iVar3) / iVar6;
  puVar4[0x8b] = iVar11;
  if (iVar11 < 2) {
    puVar4[0x8b] = 2;
    *(undefined1 *)(puVar4 + 0x8d) = 1;
  }
  iVar3 = (iVar9 << 1) / 3;
  if (iVar9 < 5) {
    iVar3 = 3;
  }
  puVar4[0x7f] = 0;
  puVar4[0x1db] = iVar3;
  puVar8 = *(undefined4 **)(param_1 + 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
LAB_680c68cc:
  puVar4[0x80] = puVar8;
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[0x7f] = puVar4;
  }
  *piVar1 = (int)puVar4;
  return puVar4;
}

