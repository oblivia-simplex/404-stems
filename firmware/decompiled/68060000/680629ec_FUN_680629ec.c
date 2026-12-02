// FUN_680629ec @ 0x680629ec (306 bytes)

int FUN_680629ec(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  undefined1 *puVar5;
  uint *puVar6;
  undefined1 auStack_508 [520];
  uint local_300;
  uint local_2f8;
  uint uStack_2f4;
  undefined2 local_2e8;
  undefined2 local_2e6;
  undefined1 local_2e4;
  undefined1 local_2e3;
  undefined2 local_2e2;
  undefined2 local_2e0;
  undefined1 local_2de;
  undefined1 auStack_2d4 [14];
  undefined1 auStack_2c6 [566];
  undefined1 auStack_90 [80];
  undefined1 auStack_40 [12];
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 local_28;
  
  iStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  iVar3 = FUN_6807531e(auStack_508,param_1,param_2);
  if (iVar3 == 0) {
    iVar3 = FUN_6806e1b0(auStack_508,0);
    if (iVar3 == 0) {
      if ((int)(local_300 << 0x1b) < 0) {
        iVar3 = 0x17;
      }
      else if ((local_300 & 1) == 0) {
        iVar3 = FUN_680619bc(auStack_508);
        if (iVar3 == 0) {
          bVar1 = *(byte *)(param_1 + 0x2e);
          bVar2 = *(byte *)(param_1 + 0x2f);
          iVar3 = thunk_EXT_FUN_0000e57e(local_2f8);
          lVar4 = thunk_EXT_FUN_0000e558(1,0,(uint)bVar2 + (uint)bVar1);
          if (iVar3 + (uint)(((uint)(lVar4 + -1) & local_2f8) != 0 ||
                            ((uint)((ulonglong)(lVar4 + -1) >> 0x20) & uStack_2f4) != 0) < param_3)
          {
            iVar3 = 10;
          }
          else {
            if (*(char *)(param_1 + 0x2d) == '\x03') {
              puVar6 = &local_2f8;
              puVar5 = auStack_2c6;
            }
            else {
              puVar5 = (undefined1 *)0x0;
              puVar6 = (uint *)0x0;
            }
            FUN_6807e1b6(auStack_90,auStack_40,param_1,auStack_2d4,puVar5,puVar6,2);
            iVar3 = FUN_6805af82(auStack_90,auStack_508,param_3,local_28,param_5);
            if (iVar3 == 0) {
              FUN_6807e12e(auStack_90);
              local_2e3 = FUN_68075d1e(&local_2e0,&local_2e2);
              local_2e6 = local_2e0;
              local_2e8 = local_2e2;
              local_2e4 = local_2de;
              if (*(char *)(param_1 + 0x2d) == '\x03') {
                iVar3 = FUN_6807717e(auStack_508,1);
              }
              else {
                iVar3 = FUN_68075936();
              }
            }
            else {
              FUN_6807e12e(auStack_90);
            }
          }
        }
        else {
          iVar3 = 0x13;
        }
      }
      else {
        iVar3 = 0x18;
      }
    }
    else {
      iVar3 = 0x31;
    }
  }
  return iVar3;
}

