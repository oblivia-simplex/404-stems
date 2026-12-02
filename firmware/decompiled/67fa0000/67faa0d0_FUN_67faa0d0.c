// FUN_67faa0d0 @ 0x67faa0d0 (390 bytes)

undefined8 FUN_67faa0d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_30;
  int local_2c;
  undefined4 uStack_28;
  
  piVar4 = (int *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffff7;
  local_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  iVar1 = FUN_67fae3fa(param_1);
  if (iVar1 < 0) goto LAB_67faa154;
  iVar1 = FUN_67faea54(param_1,0x1aa);
  *(undefined4 *)(param_1 + 0x110) = 0;
  uVar5 = 1;
  if (iVar1 < 0) {
    local_30 = CONCAT31(local_30._1_3_,8);
    FUN_67faf4a8(param_1,0,&local_30,6);
    uVar6 = DAT_67faa294;
    local_2c = 0;
    uStack_28 = 1000;
    do {
      iVar1 = FUN_67fae764(param_1,uVar6,piVar4);
      if ((iVar1 < 0) || (*piVar4 < 0)) break;
      iVar2 = FUN_67faa01e(&local_2c,&uStack_28,1);
    } while (iVar2 == 0);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x94) = 2;
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffff7;
      goto LAB_67faa154;
    }
    iVar1 = FUN_67fae3fa(param_1);
    if (iVar1 < 0) goto LAB_67faa154;
    iVar1 = FUN_67faa068(param_1,uVar6,piVar4);
    if (-1 < iVar1) goto LAB_67faa18a;
    iVar1 = FUN_67fae3fa(param_1);
    uVar5 = DAT_67faa81c;
    if (iVar1 < 0) goto LAB_67faa154;
    uVar6 = 0;
    local_2c = 0;
    uStack_28 = 1000;
    do {
      iVar1 = FUN_67fae490(param_1,uVar5,piVar4);
      if ((iVar1 < 0) || (*piVar4 < 0)) break;
      iVar2 = FUN_67faa01e(&local_2c,&uStack_28,1);
    } while (iVar2 == 0);
    if (iVar1 < 0) goto LAB_67faa154;
    uVar5 = 0;
    if (-1 < *piVar4 << 1) goto LAB_67faa18a;
    uVar3 = *(uint *)(param_1 + 0x98) | 8;
  }
  else {
    iVar1 = FUN_67faa068(param_1,DAT_67faa290,piVar4);
    if (iVar1 < 0) goto LAB_67faa154;
    if (*piVar4 << 1 < 0) {
      *(undefined4 *)(param_1 + 0x94) = 1;
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 8;
      if (((*piVar4 << 7 < 0) && (*(char *)(param_1 + 0x3f) != '\0')) &&
         (*(char *)(param_1 + 0x3f) != '\x01')) {
        FUN_67fad2a6(param_1,&local_2c);
        if (local_2c == 4) {
          iVar1 = FUN_67faecc6(param_1,(uint *)(param_1 + 0xa0));
          if (-1 < iVar1) {
            if ((*(uint *)(param_1 + 0xa0) & DAT_67faa284) != 0) {
              iVar1 = -0x39;
              goto LAB_67faa154;
            }
            iVar1 = FUN_67fb0186(param_1);
          }
          if (iVar1 == 0) {
            *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x40;
          }
        }
        else {
          iVar1 = -9;
        }
      }
      goto LAB_67faa154;
    }
LAB_67faa18a:
    uVar3 = *(uint *)(param_1 + 0x98) & 0xfffffff7;
    uVar6 = uVar5;
  }
  *(undefined4 *)(param_1 + 0x94) = uVar6;
  *(uint *)(param_1 + 0x98) = uVar3;
LAB_67faa154:
  return CONCAT44(local_30,iVar1);
}

