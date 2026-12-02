// FUN_68083488 @ 0x68083488 (68 bytes)

void FUN_68083488(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if ((0x7fffffff < (uint)(int)cVar1) && (cVar1 != -0x72)) {
    switch(cVar1) {
    case -0x72:
    case -0x5b:
    case -0x59:
switchD_680834a0_caseD_8e:
      FUN_67fddca0();
      FUN_68083e40();
      return;
    default:
      return;
    case -0x5c:
      if (param_1[3] != '*') goto switchD_680834a0_caseD_8e;
    case -0x73:
    case -0x5e:
      FUN_67fddff0();
      FUN_68083e40();
      return;
    case -0x54:
      break;
    }
  }
  FUN_67fddff0();
  return;
}

