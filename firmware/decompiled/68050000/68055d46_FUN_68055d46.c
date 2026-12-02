// FUN_68055d46 @ 0x68055d46 (100 bytes)

undefined4 FUN_68055d46(uint *param_1,uint param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
LAB_68055dac:
    return 0xfffffffd;
  }
  if (param_4 == 1) {
    if (param_3 == (undefined4 *)0x0) {
      return 0xfffffffd;
    }
switchD_68055d66_caseD_1:
    if ((*param_1 != 0) && ((*param_1 >> (param_2 & 0xff) & 1) != 0)) {
      *param_3 = 1;
      return 0;
    }
    *param_3 = 0;
    return 0;
  }
  uVar2 = 1 << (param_2 & 0xff);
  switch(param_4) {
  default:
    goto LAB_68055dac;
  case 1:
    goto switchD_68055d66_caseD_1;
  case 2:
    uVar1 = *param_1;
    if ((uVar1 & uVar2) != 0) {
      return 0xfffffff1;
    }
    break;
  case 3:
    uVar1 = *param_1;
    if ((uVar1 & uVar2) == 0) {
      return 0xfffffff1;
    }
    goto LAB_68055d8e;
  case 4:
    uVar1 = *param_1;
    break;
  case 5:
    uVar1 = *param_1;
LAB_68055d8e:
    uVar1 = uVar1 & ~uVar2;
    goto LAB_68055d9e;
  }
  uVar1 = uVar1 | uVar2;
LAB_68055d9e:
  *param_1 = uVar1;
  return 0;
}

