// FUN_6806cb68 @ 0x6806cb68 (234 bytes)

int FUN_6806cb68(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_20;
  
  if (param_1 == (uint *)0x0) {
    iVar1 = 10;
  }
  else {
    uVar2 = *param_1;
    if (uVar2 == 0) {
      iVar1 = 0;
    }
    else {
      uVar4 = param_1[0x16];
      if (uVar2 - 1 >> (uint)(byte)param_1[0x21] == uVar4) {
        uVar2 = uVar2 - 1;
        local_20 = param_4;
      }
      else {
        uVar2 = param_1[1];
        uVar5 = *(uint *)(uVar2 + 0xc);
        uVar3 = (param_1[0x17] - *(uint *)(uVar2 + 0x44) >> *(sbyte *)(uVar2 + 0x2f)) + 2;
        if (((uVar4 == uVar5 * (uVar4 / uVar5)) || (local_20 = uVar3, uVar5 == 1)) &&
           (((*(char *)(uVar2 + 0x2d) == '\x02' || (*(char *)(uVar2 + 0x2d) == '\x03')) ||
            ((local_20 = *(uint *)param_1[3], 1 < local_20 &&
             (*(uint *)(uVar2 + 0x44) <= param_1[0x17])))))) {
          local_20 = param_4;
          iVar1 = FUN_6807de44(param_1 + 2,uVar3,&local_20);
          if (iVar1 != 0) {
            return iVar1;
          }
          if (local_20 == 0xffffffff) {
            return 0xe;
          }
        }
        uVar2 = *param_1 - 1;
        *param_1 = uVar2;
        uVar3 = param_1[0x16];
        param_1[0x16] = uVar3 - 1;
        uVar4 = param_1[1];
        if (((*(char *)(uVar4 + 0x2d) == '\x02') || (*(char *)(uVar4 + 0x2d) == '\x03')) ||
           ((1 < *(uint *)param_1[3] && (*(uint *)(uVar4 + 0x44) <= param_1[0x17])))) {
          uVar4 = *(int *)(uVar4 + 0x44) +
                  (uVar3 - 1 & *(int *)(uVar4 + 0xc) - 1U) +
                  (local_20 - 2 << *(sbyte *)(uVar4 + 0x2f));
        }
        else {
          uVar4 = param_1[0x17] - 1;
        }
        param_1[0x17] = uVar4;
        *(short *)(param_1 + 0x18) = (short)((*(ushort *)((int)param_1 + 0x62) & uVar2) << 5);
      }
      iVar1 = FUN_6806ca80(param_1,uVar2,param_2);
    }
  }
  return iVar1;
}

