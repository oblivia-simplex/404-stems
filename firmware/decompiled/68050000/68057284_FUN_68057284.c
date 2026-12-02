// FUN_68057284 @ 0x68057284 (218 bytes)

void FUN_68057284(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [24];
  
  uVar1 = 0;
  do {
    if ((param_1[uVar1 * 5 + 0xb] != 0) &&
       ((param_1[uVar1 * 5 + 6] == 0 ||
        ((uint)param_1[uVar1 * 5 + 0xb] < (uint)param_1[uVar1 * 5 + 6])))) {
      FUN_6807f378(auStack_38,param_1 + uVar1 * 5 + 3,0x14);
      FUN_6807f378(param_1 + uVar1 * 5 + 3,param_1 + uVar1 * 5 + 8,0x14);
      FUN_6807f378(param_1 + uVar1 * 5 + 8,auStack_38,0x14);
    }
    uVar1 = uVar1 + 2 & 0xffff;
  } while (uVar1 < 4);
  uVar3 = 0;
  uVar1 = 0;
  uVar2 = 0;
LAB_680572e8:
  if (param_1[uVar1 * 5 + 0x10] != 0) {
    if (param_1[uVar3 * 5 + 6] == 0) goto LAB_68057322;
    if ((uint)param_1[uVar1 * 5 + 0x10] <= (uint)param_1[uVar3 * 5 + 6]) goto LAB_68057322;
  }
  do {
    FUN_6807f378(param_2 + uVar2 * 5 + 3,param_1 + uVar3 * 5 + 3,0x14);
    uVar3 = uVar3 + 1 & 0xffff;
    while( true ) {
      uVar2 = uVar2 + 1 & 0xffff;
      if (3 < uVar2) {
        *param_2 = *param_1;
        param_2[1] = param_1[1];
        param_2[2] = param_1[2];
        return;
      }
      if (uVar1 == 2) break;
      if (uVar3 != 2) goto LAB_680572e8;
LAB_68057322:
      FUN_6807f378(param_2 + uVar2 * 5 + 3,param_1 + uVar1 * 5 + 0xd,0x14);
      uVar1 = uVar1 + 1 & 0xffff;
    }
  } while( true );
}

