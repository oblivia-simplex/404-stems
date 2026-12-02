// FUN_680576bc @ 0x680576bc (124 bytes)

void FUN_680576bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_f4 [16];
  uint local_e4;
  undefined1 auStack_d0 [92];
  undefined1 auStack_74 [92];
  undefined4 local_18 [2];
  
  iVar1 = FUN_68053fc8(*param_1,local_18);
  if ((iVar1 == 0) && (iVar1 = FUN_6805c39a(local_18[0],auStack_74,param_2,param_3), iVar1 == 0)) {
    FUN_68057284(auStack_74,auStack_d0);
    iVar1 = FUN_68053f7a(local_18[0],auStack_f4);
    if (iVar1 == 0) {
      do {
        iVar1 = FUN_68056fa0(auStack_d0,param_1,auStack_f4);
        if (iVar1 != 0) {
          return;
        }
        uVar2 = param_1[1];
      } while (((((uVar2 & 1) == 0) || (param_1[3] != 1)) &&
               ((-1 < (int)(uVar2 << 0x1e) || (param_1[3] != 2)))) &&
              ((-1 < (int)(uVar2 << 0x1d) || (param_1[3] != 4))));
      param_1[4] = (int)((ulonglong)(uint)param_1[5] * (ulonglong)local_e4 >> 0x20) << 0x16 |
                   (uint)((ulonglong)(uint)param_1[5] * (ulonglong)local_e4) >> 10;
    }
  }
  return;
}

