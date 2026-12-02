// FUN_67fdf158 @ 0x67fdf158 (216 bytes)

void FUN_67fdf158(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  
  if (param_2 != 0x2c) {
    if (param_2 != 0x2b) {
      return;
    }
    switch(param_3) {
    case 0:
      goto switchD_67fdf16a_caseD_0;
    case 1:
      goto switchD_67fdf16a_caseD_1;
    case 2:
      goto switchD_67fdf16a_caseD_2;
    case 3:
      FUN_680a3d30(0x82dfeed0,0x24,0,0xffffffff);
      local_18 = 4;
      goto LAB_67fdf206;
    default:
      goto switchD_67fdf16a_default;
    }
  }
  switch(param_3) {
  case 0:
    goto switchD_67fdf16a_caseD_0;
  case 1:
switchD_67fdf16a_caseD_1:
    uVar1 = 1;
    break;
  case 2:
switchD_67fdf16a_caseD_2:
    uVar1 = 0;
    break;
  case 3:
    FUN_680a3d30(0x82dfeed0,0x24,0,0xffffffff);
    FUN_680a3d30(0x82dfeed0,0x23,4,0xffffffff);
  default:
switchD_67fdf16a_default:
    return;
  }
  FUN_680a3d30(0x82dfeed0,0x24,uVar1,0xffffffff);
  local_18 = 5;
LAB_67fdf206:
  FUN_680a3d30(0x82dfeed0,0x23,local_18,0xffffffff);
  return;
switchD_67fdf16a_caseD_0:
  FUN_68098d20(0x82dfeed0,0x24,auStack_1c,&local_18,0xffffffff);
  FUN_680a3d30(0x82dfeed0,0x24,local_18,0xffffffff);
  FUN_68098d20(0x82dfeed0,0x23,auStack_1c,&local_18,0xffffffff);
  goto LAB_67fdf206;
}

