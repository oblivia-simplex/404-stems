// FUN_68057738 @ 0x68057738 (190 bytes)

int FUN_68057738(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined1 auStack_70 [16];
  uint local_60;
  undefined1 auStack_4c [12];
  int local_40;
  uint local_34;
  short local_2c;
  undefined4 local_28 [2];
  
  iVar2 = FUN_68053fc8(*param_1,local_28);
  if ((iVar2 == 0) && (iVar2 = FUN_68053f7a(local_28[0],auStack_70), iVar2 == 0)) {
    sVar3 = 4;
    thunk_EXT_FUN_0000f75c(auStack_4c,param_1,0x24);
    if ((param_1[3] != 5) && (param_1[3] != 0xf)) goto LAB_68057788;
    while (iVar2 = FUN_6805c3d4(local_28[0],param_2,param_4,param_5), iVar2 == 0) {
LAB_68057788:
      while( true ) {
        iVar2 = FUN_68057098(param_2,auStack_4c,auStack_70,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (local_40 == 4) break;
        if (((int)(param_1[1] << 0x1b) < 0) && (local_40 == 0x10)) {
          if ((param_1[3] != 0x10) && (sVar1 = local_2c, (uint)param_1[6] <= local_34)) {
LAB_680577d0:
            local_2c = sVar1;
            thunk_EXT_FUN_0000f75c(param_1,auStack_4c,0x24);
            param_1[4] = (int)((ulonglong)(uint)param_1[5] * (ulonglong)local_60 >> 0x20) << 0x16 |
                         (uint)((ulonglong)(uint)param_1[5] * (ulonglong)local_60) >> 10;
            return 0;
          }
        }
        else if (local_40 == 8) {
          if (((int)(param_1[1] << 0x1c) < 0) && (sVar1 = sVar3, (uint)param_1[6] < local_34))
          goto LAB_680577d0;
          sVar3 = sVar3 + 1;
        }
      }
    }
  }
  return iVar2;
}

