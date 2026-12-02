// FUN_68061a50 @ 0x68061a50 (636 bytes)

int FUN_68061a50(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 local_990 [2];
  undefined4 local_988 [2];
  short local_980 [260];
  int local_778;
  undefined4 local_770;
  undefined4 uStack_76c;
  int local_750;
  undefined4 local_74c [3];
  undefined1 local_73e [46];
  undefined1 auStack_710 [520];
  undefined1 auStack_508 [520];
  uint local_300;
  undefined1 auStack_2f8 [28];
  undefined4 local_2dc;
  uint local_2d8;
  undefined1 auStack_2d4 [14];
  undefined1 auStack_2c6 [2];
  undefined4 local_2c4;
  undefined1 local_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined1 auStack_298 [520];
  undefined1 auStack_90 [48];
  undefined1 *local_60;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [16];
  
  local_988[0] = *DAT_68061e5c;
  local_990[0] = 0;
  *param_4 = 0;
  thunk_FUN_6807cd64(auStack_34);
  iVar1 = FUN_68075362(local_980,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(local_980,local_990);
  if (iVar1 != 0) {
    return 0x31;
  }
  if ((((local_778 << 0x1b < 0) &&
       (iVar1 = FUN_6806aa5c(param_1,param_2,auStack_2c,auStack_40), iVar1 == 0)) &&
      (iVar1 = FUN_6807b8e2(auStack_40,&DAT_68061e60), iVar1 != 0)) &&
     (iVar1 = FUN_6807b8e2(auStack_40,&DAT_68061e64), iVar1 != 0)) {
    uVar2 = FUN_6807b892(auStack_40,1);
    local_2c4 = local_74c[0];
    local_2c0 = local_73e[0];
    local_2b8 = local_770;
    uStack_2b4 = uStack_76c;
    local_2d8 = local_750 + uVar2;
    if (uVar2 < 0x100) {
      if ((param_3 & 0x22) == 0) {
        if (0x103 < local_2d8) {
          return 1;
        }
        if (*(char *)(param_1 + 0x2d) == '\x03') {
          iVar1 = FUN_67fe7232(param_1,auStack_508,auStack_40,local_980,uVar2);
        }
        else {
          iVar1 = FUN_680613b6();
        }
        if (iVar1 == 8) {
          if (((int)(param_3 << 0x1b) < 0) ||
             (((param_3 & 1) != 0 && (iVar1 = FUN_680619bc(auStack_508), iVar1 != 0)))) {
            return 8;
          }
          if ((local_300 & 1) != 0) {
            if ((param_3 & 5) != 0) {
              return 0x18;
            }
            if ((int)(param_3 << 0x1c) < 0) {
              return 0x18;
            }
          }
          if ((int)(local_300 << 0x1b) < 0) {
            return 0x17;
          }
          if ((param_3 & 1) == 0) goto LAB_68061c80;
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            puVar5 = auStack_2f8;
            puVar4 = auStack_2c6;
          }
          else {
            puVar4 = (undefined1 *)0x0;
            puVar5 = (undefined1 *)0x0;
          }
          FUN_6807e1b6(auStack_90,auStack_34,local_2dc,auStack_2d4,puVar4,puVar5,2);
          iVar1 = FUN_680614a0(auStack_90,auStack_508);
          FUN_6807e12e(auStack_90);
        }
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        if (*(char *)(param_1 + 0x2d) == '\x03') {
          FUN_6807e1b6(auStack_90,0,param_1,local_74c,local_73e,&local_770,4);
          FUN_6807f4fc(auStack_298,auStack_710);
          if ((local_980[0] != 0x5c) && (local_980[0] != 0x2f)) {
            FUN_6807f59a(auStack_298,local_988);
          }
          FUN_6807f59a(auStack_298,local_980);
        }
        else {
          FUN_6807e1b6(auStack_90,0,param_1,local_74c,0,0,4);
        }
        local_60 = auStack_34;
        iVar1 = FUN_680753a4(auStack_90,auStack_508,0,auStack_40,0x67,0,0);
        if (iVar1 != 0) {
          FUN_6807e12e(auStack_90);
          return 3;
        }
        if (((local_300 & 1) != 0) && ((param_3 & 0x28) != 0)) {
          FUN_6807e12e(auStack_90);
          return 0x18;
        }
        FUN_6807e12e(auStack_90);
      }
LAB_68061c80:
      iVar1 = FUN_680612e6(local_2dc,auStack_508);
      if (iVar1 == 0) {
        return 0x15;
      }
      *(undefined4 *)(iVar1 + 0x4e4) = local_990[0];
      iVar3 = FUN_68065a3c(local_2dc);
      if (iVar3 == 0) {
        FUN_68065a1c(iVar1);
        return 0x16;
      }
      *(int *)(iVar3 + 8) = iVar1;
      FUN_680659f4(iVar3,param_3);
      if ((int)((uint)*(byte *)(iVar3 + 4) << 0x1d) < 0) {
        FUN_68060e08(iVar3);
      }
      *param_4 = iVar3;
      return 0;
    }
  }
  return 1;
}

