// FUN_680535b0 @ 0x680535b0 (122 bytes)

undefined4 FUN_680535b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  uVar1 = 0xffa500;
  switch((&DAT_80592607)[param_1]) {
  case 6:
    *param_2 = 1;
    return 0xff0000;
  default:
    uVar2 = 0;
    uVar1 = 0;
switchD_680535d0_caseD_e:
    *param_2 = uVar2;
    return uVar1;
  case 0xe:
    goto switchD_680535d0_caseD_e;
  case 0x14:
    *param_2 = 1;
    return 0xffcc00;
  case 0x1e:
    *param_2 = 1;
    return 0xff00;
  case 0x28:
    *param_2 = 1;
    return 0x2884ba;
  case 0x32:
    *param_2 = 1;
    return 0xff00ff;
  }
}

