// FUN_67ffd8f8 @ 0x67ffd8f8 (108 bytes)

void FUN_67ffd8f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7,uint param_8,uint param_9)

{
  undefined1 uVar1;
  
  *param_1 = param_2;
  param_1[1] = param_5;
  uVar1 = 0;
  param_1[4] = param_8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = param_9 / param_8;
  switch(param_3) {
  case 1:
    break;
  case 2:
    uVar1 = 1;
    break;
  default:
    goto code_r0x67ffd960;
  case 4:
    uVar1 = 2;
    break;
  case 8:
    uVar1 = 3;
    break;
  case 0x20:
    uVar1 = 5;
  }
  *(undefined1 *)(param_1 + 2) = uVar1;
code_r0x67ffd960:
  uVar1 = 0;
  switch(param_6) {
  case 1:
    break;
  case 2:
    uVar1 = 1;
    break;
  default:
    goto switchD_67ffd96a_caseD_3;
  case 4:
    uVar1 = 2;
    break;
  case 8:
    uVar1 = 3;
    break;
  case 0x20:
    uVar1 = 5;
  }
  *(undefined1 *)((int)param_1 + 9) = uVar1;
switchD_67ffd96a_caseD_3:
  *(undefined2 *)(param_1 + 3) = param_7;
  *(undefined2 *)((int)param_1 + 10) = param_4;
  return;
}

