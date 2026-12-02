// FUN_68078968 @ 0x68078968 (376 bytes)

int FUN_68078968(ushort *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  
  local_18 = 0;
  iVar1 = FUN_67ff87a2(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_67ff896e(param_1,DAT_68078b38);
  if (iVar1 == 0) {
    if ((*param_1 == 0) || ((*param_1 & 0x1ff) != 0)) {
      iVar1 = 0xf;
    }
    else {
      iVar1 = FUN_6807807c(param_1);
      if (iVar1 == 0) {
        *(uint *)(param_1 + 0x55044) = *(uint *)(param_1 + 0x55044) | 0x2002;
        FUN_68078744(param_1);
        if ((param_3 == 0) && ((int)((uint)(byte)param_1[0x55044] << 0x1b) < 0)) {
          iVar1 = FUN_67ff88a8(param_1,*(undefined4 *)(param_1 + 0x5508e));
          if (iVar1 != 0) goto LAB_68078abc;
          if (-1 < (int)((uint)(byte)param_1[0x55044] << 0x1a)) {
            if (*(char *)((int)param_1 + 0x2d) == '\x03') {
              param_1[0x14] = param_1[0x14] & 0xfffe;
              iVar1 = FUN_68060ade(param_1,1);
              if (((iVar1 != 0) || (iVar1 = FUN_6807df88(param_1), iVar1 != 0)) ||
                 (iVar1 = FUN_6806ba12(param_1), iVar1 != 0)) goto LAB_68078abc;
              FUN_6806b9c0(param_1);
              FUN_6806b9f6(param_1);
              iVar1 = FUN_68075666(param_1);
              if ((iVar1 != 0) || (iVar1 = FUN_68060ade(param_1,0,1), iVar1 != 0))
              goto LAB_68078abc;
              FUN_6806b9e6(param_1);
              param_1[0x14] = param_1[0x14] & 0xfffd;
            }
            else {
              iVar1 = FUN_6807df88(param_1);
              if ((iVar1 != 0) || (iVar1 = FUN_68075666(param_1), iVar1 != 0)) goto LAB_68078abc;
            }
          }
        }
        if ((param_1[0x55090] & 1) == 0) {
          return 0;
        }
        if (*(char *)((int)param_1 + 0x2d) == '\0') {
          return 0;
        }
        if (*(char *)((int)param_1 + 0x2d) == '\x03') {
          return 0;
        }
        if ((int)((uint)(byte)param_1[0x55044] << 0x1b) < 0) {
          param_3 = 1;
        }
        uVar2 = FUN_680787a8(param_1);
        iVar1 = (**(code **)(*(int *)(param_1 + 0x55092) + 8))(uVar2,param_3,&local_18);
        FUN_680787a8(param_1);
        iVar3 = FUN_6807f36c((int)(char)param_1[0x55046]);
        *(int *)(*(int *)(param_1 + 0x55036) + iVar3 * 4 + 0x10f8) = iVar1;
        if (-1 < iVar1) {
          if (local_18 != 1) {
            return 0;
          }
          param_1[0x55090] = 3;
          param_1[0x55091] = 0;
          return 0;
        }
        iVar1 = 0x2a;
      }
    }
  }
LAB_68078abc:
  FUN_67ff889e(param_1,1);
  *(uint *)(param_1 + 0x55044) = *(uint *)(param_1 + 0x55044) & 0xfffffffd;
  FUN_68078744(param_1);
  FUN_68078104(param_1);
  return iVar1;
}

