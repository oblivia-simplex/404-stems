// FUN_680774c4 @ 0x680774c4 (810 bytes)

undefined8
FUN_680774c4(undefined4 *param_1,undefined2 *param_2,int param_3,uint param_4,int param_5,
            uint param_6,uint param_7)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *local_30;
  
  local_30 = param_2;
  if (((param_7 != 4) && (param_7 != 8)) && (param_7 != 0x10)) {
    uVar2 = 10;
    goto LAB_680774de;
  }
  uVar5 = (param_6 >> 9) * param_5;
  if (param_7 == 4) {
LAB_68077504:
    if (param_4 / uVar5 == 0) {
LAB_68077580:
      uVar2 = 0x1e;
      goto LAB_680774de;
    }
  }
  else if (param_7 == 8) {
    if (param_4 / uVar5 < 4) goto LAB_68077580;
  }
  else if (param_7 == 0x10) goto LAB_68077504;
  *param_1 = param_2;
  local_30 = (undefined2 *)(param_7 & 0xffff);
  uVar1 = (undefined2)param_7;
  if (param_4 / uVar5 == 1) {
    *(undefined4 *)(param_2 + 6) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(int *)(param_2 + 10) = param_5;
    *(uint *)(param_2 + 0xc) = param_6;
    *(undefined4 *)(param_2 + 0xe) = 0xffffffff;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *param_2 = uVar1;
    *(undefined2 **)(param_2 + 0x14) = param_2;
    *(undefined2 **)(param_2 + 0x12) = param_2;
    *(int *)(param_2 + 2) = param_3;
    *(int *)(param_2 + 4) = param_3;
  }
  else {
    *(int *)(param_2 + 10) = param_5;
    *(uint *)(param_2 + 0xc) = param_6;
    *param_2 = uVar1;
    *(undefined2 **)(param_2 + 0x12) = param_2 + uVar5 * 0x16;
    *(undefined4 *)(param_2 + 6) = 0;
    *(undefined2 **)(param_2 + 0x14) = param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16;
    *(undefined4 *)(param_2 + 0xe) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(int *)(param_2 + 2) = param_3;
    *(int *)(param_2 + 4) = param_3;
    uVar3 = uVar5;
    while (uVar3 < uVar5 * (param_4 / uVar5) - uVar5) {
      iVar4 = param_3 + uVar3 * 0x200;
      *(undefined4 *)(param_2 + uVar3 * 0x16 + 6) = 0;
      *(undefined4 *)(param_2 + uVar3 * 0x16 + 0xe) = 0xffffffff;
      *(int *)(param_2 + uVar3 * 0x16 + 2) = iVar4;
      *(undefined4 *)(param_2 + uVar3 * 0x16 + 8) = 0;
      param_2[uVar3 * 0x16 + 1] = 0;
      *(undefined4 *)(param_2 + uVar3 * 0x16 + 0x10) = 0;
      *(int *)(param_2 + uVar3 * 0x16 + 4) = iVar4;
      *(undefined2 **)(param_2 + uVar3 * 0x16 + 0x14) = param_2 + (uVar3 - uVar5) * 0x16;
      *(int *)(param_2 + uVar3 * 0x16 + 10) = param_5;
      *(uint *)(param_2 + uVar3 * 0x16 + 0xc) = param_6;
      *(undefined2 **)(param_2 + uVar3 * 0x16 + 0x12) = param_2 + (uVar3 + uVar5) * 0x16;
      param_2[uVar3 * 0x16] = uVar1;
      uVar3 = uVar3 + uVar5;
    }
    *(undefined2 **)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 0x14) =
         param_2 + (uVar5 * (param_4 / uVar5) + uVar5 * -2) * 0x16;
    *(undefined2 **)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 0x12) = param_2;
    *(uint *)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 2) =
         param_3 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x200;
    *(uint *)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 4) =
         param_3 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x200;
    *(undefined4 *)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 6) = 0;
    *(undefined4 *)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 8) = 0;
    *(int *)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 10) = param_5;
    *(uint *)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 0xc) = param_6;
    *(undefined4 *)(param_2 + (uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 0xe) = 0xffffffff;
    param_2[(uVar5 * (param_4 / uVar5) - uVar5) * 0x16 + 1] = 0;
    *(undefined4 *)(param_2 + uVar5 * -0x16 + uVar5 * (param_4 / uVar5) * 0x16 + 0x10) = 0;
    param_2[uVar5 * -0x16 + uVar5 * (param_4 / uVar5) * 0x16] = uVar1;
  }
  uVar2 = 0;
LAB_680774de:
  return CONCAT44(local_30,uVar2);
}

