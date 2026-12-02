// FUN_681681f0 @ 0x681681f0 (238 bytes)

void FUN_681681f0(uint param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  
  *param_2 = param_1;
  param_2[1] = 1;
  if (2 < (int)param_1) {
    uVar6 = param_1 >> 1;
    thunk_EXT_FUN_0001e73c(0x3f800000);
    fVar2 = DAT_681682e0;
    *param_3 = 0x3f800000;
    param_3[1] = 0;
    fVar7 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar8 = thunk_EXT_FUN_0001e8d8((fVar2 / fVar7) * fVar7);
    param_3[uVar6] = uVar8;
    (param_3 + uVar6)[1] = uVar8;
    if (5 < (int)param_1) {
      puVar5 = param_3 + -2;
      uVar4 = 2;
      puVar1 = param_3 + param_1;
      do {
        fVar9 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (fVar2 / fVar7) * fVar9;
        uVar8 = thunk_EXT_FUN_0001e8d8(fVar9);
        uVar10 = thunk_EXT_FUN_0001efb0(fVar9);
        uVar4 = uVar4 + 2;
        puVar5[4] = uVar8;
        puVar5[5] = uVar10;
        puVar1[-2] = uVar10;
        puVar5 = puVar5 + 2;
        puVar1[-1] = uVar8;
        puVar1 = puVar1 + -2;
      } while (uVar4 < uVar6);
      if (7 < param_1) {
        iVar3 = uVar6 + 2;
        puVar1 = param_3 + uVar6 * 2;
        puVar5 = param_3 + uVar6 * 2;
        do {
          iVar3 = iVar3 + -2;
          uVar8 = puVar1[-3];
          puVar5[-2] = puVar1[-4];
          puVar5[-1] = uVar8;
          puVar1 = puVar1 + -4;
          puVar5 = puVar5 + -2;
        } while (5 < iVar3);
      }
      FUN_68160430(param_1,param_2 + 2,param_3);
      return;
    }
  }
  return;
}

