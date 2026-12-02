// FUN_68066a74 @ 0x68066a74 (194 bytes)

int FUN_68066a74(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  *param_5 = 0;
  uVar1 = 0x800000;
  if (param_6 != (undefined4 *)0x0) {
    uVar4 = uVar1;
    if (*(char *)(param_1[1] + 0x2d) != '\x03') {
      uVar4 = 0x10000;
    }
    *param_6 = uVar4;
  }
  if (param_7 != (undefined4 *)0x0) {
    if (*(char *)(param_1[1] + 0x2d) != '\x03') {
      uVar1 = 0x10000;
    }
    *param_7 = uVar1;
  }
  if ((param_3 == 0x81) && (1 < param_4)) {
    iVar5 = 10;
  }
  else {
    while( true ) {
      iVar5 = 0;
      iVar3 = FUN_6806cab2(param_1);
      if (iVar3 != 0) break;
      uVar2 = (uint)*(byte *)(param_1 + 0x19);
      if (uVar2 == 0) {
        return 0;
      }
      if ((((int)(uVar2 << 0x18) < 0) || ((*(byte *)(param_1 + 0x19) & 0x7f) == 0)) &&
         (uVar2 == param_3)) {
        if ((param_3 != 0x81) || ((*(byte *)((int)param_1 + 0x65) & 1) == param_4)) {
          *param_5 = 1;
LAB_68066b12:
          FUN_6807f378(param_2,param_1 + 0x19,0x20);
          if (param_6 == (undefined4 *)0x0) {
            return 0;
          }
          *param_6 = *param_1;
          return 0;
        }
        if (*param_5 == 1) goto LAB_68066b12;
      }
      iVar3 = FUN_6806caaa(param_1,0);
      if (iVar3 != 0) {
        if (iVar3 == 0x10) {
          return 0;
        }
        return iVar3;
      }
    }
  }
  return iVar5;
}

