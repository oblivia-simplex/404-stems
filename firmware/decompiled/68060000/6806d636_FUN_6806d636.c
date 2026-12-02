// FUN_6806d636 @ 0x6806d636 (146 bytes)

undefined8
FUN_6806d636(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 *param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = param_2;
  if (((param_3 != 0) && (*(int *)(param_3 + 0x34) != 0)) &&
     ((param_5 == (int *)0x0 || (*param_5 != 0)))) {
    cVar1 = *(char *)(*(int *)(param_3 + 0x34) + 0x2d);
    if (cVar1 == '\x03') {
      if ((param_2 != (int *)0x0) && (param_2 < &BusFault)) goto LAB_6806d670;
    }
    else if ((param_2 != (int *)0x0) && (param_2 < (int *)0x16)) {
LAB_6806d670:
      if (param_7 != (undefined4 *)0x0) {
        if (cVar1 == '\x03') {
          uVar2 = 0x800000;
        }
        else {
          uVar2 = 0x10000;
        }
        *param_7 = uVar2;
      }
      if (*(char *)(*(int *)(param_3 + 0x34) + 0x2d) == '\x03') {
        uVar2 = FUN_680660a8(param_1,param_2);
        piVar4 = param_5;
      }
      else if (((param_5 == (int *)0x0) ||
               (-1 < (int)((uint)*(byte *)(DAT_6806d720 + 0x2c) << 0x1e))) ||
              (iVar3 = FUN_6806a8b4(param_5), iVar3 == 0)) {
        uVar2 = FUN_6806cee6(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        piVar4 = param_5;
      }
      else {
        uVar2 = 1;
      }
      goto LAB_6806d664;
    }
  }
  uVar2 = 10;
LAB_6806d664:
  return CONCAT44(piVar4,uVar2);
}

