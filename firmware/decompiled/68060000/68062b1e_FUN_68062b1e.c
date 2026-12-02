// FUN_68062b1e @ 0x68062b1e (298 bytes)

int FUN_68062b1e(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_4f8 [520];
  uint uStack_2f0;
  uint uStack_2e8;
  uint uStack_2e4;
  undefined1 auStack_2c4 [580];
  undefined1 auStack_80 [56];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  
  iVar3 = FUN_6807531e(auStack_4f8,param_1,param_2);
  if (iVar3 == 0) {
    iVar3 = FUN_6806e1b0(auStack_4f8,0);
    if (iVar3 == 0) {
      if ((int)(uStack_2f0 << 0x1b) < 0) {
        iVar3 = 0x17;
      }
      else if ((uStack_2f0 & 1) == 0) {
        iVar3 = FUN_680619bc(auStack_4f8);
        if (iVar3 == 0) {
          if (uStack_2e8 != 0 || uStack_2e4 != 0) {
            bVar1 = *(byte *)(param_1 + 0x2e);
            bVar2 = *(byte *)(param_1 + 0x2f);
            iVar3 = thunk_EXT_FUN_0000e57e();
            lVar6 = thunk_EXT_FUN_0000e558(1,0,(uint)bVar1 + (uint)bVar2);
            uVar4 = iVar3 + (uint)(((uint)(lVar6 + -1) & uStack_2e8) != 0 ||
                                  ((uint)((ulonglong)(lVar6 + -1) >> 0x20) & uStack_2e4) != 0);
            if (param_3 < uVar4) {
              uVar4 = uVar4 - param_3;
              if (uVar4 < param_4) {
                *(undefined4 *)(*(int *)(DAT_68062cb0 + 0x24 + param_1) + 0x11e8) = 0x25;
                param_4 = uVar4;
              }
              if (*(char *)(param_1 + 0x2d) == '\x03') {
                puVar8 = auStack_40;
                puVar7 = auStack_48;
                puVar5 = auStack_80;
              }
              else {
                puVar7 = (undefined1 *)0x0;
                puVar8 = (undefined1 *)0x0;
                puVar5 = auStack_2c4;
              }
              FUN_6807e1b6(auStack_80,auStack_30,param_1,puVar5,puVar7,puVar8,2);
              iVar3 = FUN_6805b1fe(auStack_80,auStack_4f8,param_3,param_4,param_5);
              FUN_6807e12e(auStack_80);
              return iVar3;
            }
          }
          iVar3 = 10;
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

