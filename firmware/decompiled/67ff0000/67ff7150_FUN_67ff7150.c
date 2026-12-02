// FUN_67ff7150 @ 0x67ff7150 (158 bytes)

undefined4 FUN_67ff7150(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((char)param_1[1] == '\0') {
    if (-1 < param_1[2]) goto LAB_67ff7166;
  }
  else if (*param_1 != 0) {
LAB_67ff7166:
    if (param_1[3] != 0) {
      uVar2 = FUN_67fe71be(*param_1,2,0,0,2);
      cVar1 = (char)param_1[1];
      goto joined_r0x67ff717c;
    }
    if (param_1[4] == 0x47) {
      uVar2 = FUN_67ff9108(0x82e4ac88,param_1[2],0,2);
      cVar1 = (char)param_1[1];
      goto joined_r0x67ff717c;
    }
  }
  uVar2 = 0;
  cVar1 = (char)param_1[1];
joined_r0x67ff717c:
  if (cVar1 == '\0') {
    if (param_1[2] < 0) {
      return uVar2;
    }
  }
  else if (*param_1 == 0) {
    return uVar2;
  }
  if (param_1[3] != 0) {
    FUN_67fe71be(*param_1,0,0,0,0);
    return uVar2;
  }
  if (param_1[4] != 0x47) {
    return uVar2;
  }
  FUN_67ff9108(0x82e4ac88,param_1[2],0,0);
  return uVar2;
}

