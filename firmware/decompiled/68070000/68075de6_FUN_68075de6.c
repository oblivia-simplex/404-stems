// FUN_68075de6 @ 0x68075de6 (104 bytes)

undefined4 FUN_68075de6(int param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((*param_2 != 0xffff) && (0x17 < *param_2)) {
    uVar2 = 0;
  }
  if ((param_2[1] != 0xffff) && (0x3b < param_2[1])) {
    uVar2 = 0;
  }
  if ((param_2[2] != 0xffff) && (0x3b < param_2[2])) {
    uVar2 = 0;
  }
  if ((param_2[3] != 0xffff) && (199 < param_2[3])) {
    uVar2 = 0;
  }
  if (*(char *)(param_1 + 0x2d) != '\x03') {
    return uVar2;
  }
  uVar1 = param_2[4];
  if (uVar1 != 0xffff) {
    if ((uVar1 == 0) || (uVar1 == 0x80)) goto LAB_68075e3a;
    uVar2 = 0;
  }
  if (uVar1 == 0xffff) {
    return uVar2;
  }
LAB_68075e3a:
  if (0x771 < (int)(short)param_2[5] + 0x3c0U) {
    uVar2 = 0;
  }
  return uVar2;
}

