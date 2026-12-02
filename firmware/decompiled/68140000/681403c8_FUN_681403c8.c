// FUN_681403c8 @ 0x681403c8 (400 bytes)

bool FUN_681403c8(int param_1,undefined1 *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  *(undefined4 *)(param_2 + 6) = 0x240;
  *(undefined4 *)(param_2 + 0x14) = 0xffff0001;
  *(undefined2 *)(param_2 + 2) = 0x200;
  iVar1 = *(int *)(param_1 + 0x28);
  uVar5 = iVar1 * 0x40 + 0x3ffffU >> 0x12;
  *param_2 = 2;
  iVar2 = iVar1 * 2 + uVar5 * -2;
  *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
  iVar7 = iVar2 + -0xa000;
  *(undefined4 *)(param_2 + 0x10) = 2;
  iVar8 = iVar2 + -0x8000;
  iVar9 = iVar2 + -0x6000;
  iVar2 = iVar2 + -0x4000;
  do {
    uVar6 = (uVar5 * 2 + 0x1fff & 0xffffe000) + uVar5 * -2;
    if (uVar6 < 9) {
      uVar6 = uVar6 + 0x2000;
    }
    uVar3 = ((iVar1 * 2 + -0x2000) - (uVar6 + uVar5 * 2) >> 6) + 0x81;
    if (uVar5 < uVar3 >> 7) {
      iVar4 = 0;
      do {
        uVar3 = ((iVar2 - uVar6) + iVar4 >> 6) + 0x81;
        if (uVar3 >> 7 <= uVar5) {
          uVar3 = uVar3 >> 7;
          uVar6 = (uVar6 - iVar4) + 0x2000;
          goto LAB_68140438;
        }
        uVar3 = ((iVar9 - uVar6) + iVar4 >> 6) + 0x81;
        if (uVar3 >> 7 <= uVar5) {
          uVar3 = uVar3 >> 7;
          uVar6 = (uVar6 - iVar4) + 0x4000;
          goto LAB_68140438;
        }
        uVar3 = ((iVar8 - uVar6) + iVar4 >> 6) + 0x81;
        if (uVar3 >> 7 <= uVar5) {
          uVar3 = uVar3 >> 7;
          uVar6 = (uVar6 - iVar4) + 0x6000;
          goto LAB_68140438;
        }
        uVar3 = (iVar7 - uVar6) + iVar4;
        iVar4 = iVar4 + -0x8000;
        uVar3 = (uVar3 >> 6) + 0x81;
      } while (uVar5 < uVar3 >> 7);
      uVar3 = uVar3 >> 7;
      uVar6 = uVar6 - iVar4;
    }
    else {
      uVar3 = uVar3 >> 7;
    }
LAB_68140438:
    bVar10 = uVar5 == uVar3;
    uVar5 = uVar5 - 1;
    iVar7 = iVar7 + 2;
    iVar8 = iVar8 + 2;
    iVar9 = iVar9 + 2;
    iVar2 = iVar2 + 2;
    if (bVar10) {
      *(short *)(param_2 + 4) = (short)uVar6;
      if ((((((param_3 != (char *)0x0) && (param_2[0x18] = *param_3, *param_3 != '\0')) &&
            (param_2[0x19] = param_3[1], param_3[1] != '\0')) &&
           ((param_2[0x1a] = param_3[2], param_3[2] != '\0' &&
            (param_2[0x1b] = param_3[3], param_3[3] != '\0')))) &&
          ((param_2[0x1c] = param_3[4], param_3[4] != '\0' &&
           ((param_2[0x1d] = param_3[5], param_3[5] != '\0' &&
            (param_2[0x1e] = param_3[6], param_3[6] != '\0')))))) &&
         ((param_2[0x1f] = param_3[7], param_3[7] != '\0' &&
          ((param_2[0x20] = param_3[8], param_3[8] != '\0' &&
           (param_2[0x21] = param_3[9], param_3[9] != '\0')))))) {
        param_2[0x22] = param_3[10];
      }
      return param_3 != (char *)0x0;
    }
  } while( true );
}

