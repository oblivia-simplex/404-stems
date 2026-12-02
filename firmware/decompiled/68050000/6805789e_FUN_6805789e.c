// FUN_6805789e @ 0x6805789e (236 bytes)

int FUN_6805789e(undefined4 param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_324 [512];
  undefined1 auStack_124 [12];
  int local_118;
  uint local_110;
  undefined1 auStack_100 [16];
  uint local_f0;
  undefined1 auStack_dc [92];
  undefined1 auStack_80 [92];
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined1 auStack_18 [4];
  
  iVar1 = FUN_68053fc8(param_1,&local_24);
  if (iVar1 == 0) {
    FUN_6807f3a2(param_2,0,0xc);
    iVar1 = FUN_6805c25a(local_24,auStack_324,0,1,auStack_18);
    if ((iVar1 == 0) && (iVar1 = FUN_6805c450(local_24,auStack_324,&local_20), iVar1 == 0)) {
      if (local_20 == 0) {
        iVar1 = FUN_6805e450(auStack_324,&local_1c);
        if (iVar1 != 0) {
          return iVar1;
        }
        uVar2 = 0;
        if (local_1c != 0) {
          uVar2 = 2;
        }
        *param_3 = uVar2;
      }
      else {
        *param_3 = 1;
        iVar1 = FUN_68053f7a(local_24,auStack_100);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_6805c460(auStack_324,0,auStack_80);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_68057284(auStack_80,auStack_dc);
        uVar5 = 0;
        uVar3 = 4;
        FUN_6807f3a2(auStack_124,0,0x24);
        uVar4 = 0;
        while (iVar1 = FUN_68056fa0(auStack_dc,auStack_124,auStack_100), iVar1 == 0) {
          if (local_118 == 1) {
            uVar5 = uVar5 + local_110;
            if (uVar4 < local_110) {
              uVar4 = local_110;
            }
          }
          else if ((local_118 == 2) || (local_118 == 4)) {
            uVar3 = uVar3 - 1 & 0xffff;
          }
        }
        if (iVar1 == 0x15) {
          *param_2 = (int)((ulonglong)uVar5 * (ulonglong)local_f0 >> 0x20) << 0x16 |
                     (uint)((ulonglong)uVar5 * (ulonglong)local_f0) >> 10;
          param_2[1] = (int)((ulonglong)uVar4 * (ulonglong)local_f0 >> 0x20) << 0x16 |
                       (uint)((ulonglong)uVar4 * (ulonglong)local_f0) >> 10;
          param_2[2] = uVar3;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

