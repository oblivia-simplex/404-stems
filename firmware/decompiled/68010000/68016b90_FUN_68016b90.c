// FUN_68016b90 @ 0x68016b90 (236 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68016b90(undefined4 param_1,int param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte local_38;
  byte local_37;
  byte local_36;
  undefined1 local_35;
  int local_30;
  int local_2c;
  int local_28;
  
  uVar4 = param_3;
  if (0x7e < (int)param_3) {
    uVar4 = param_3 - 0x50;
  }
  FUN_6801dad8(param_1,&local_28,&local_2c);
  local_30 = local_28;
  FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
  uVar1 = FUN_68086438();
  iVar2 = FUN_68084f78(uVar1,&local_30);
  if (iVar2 == 1) {
    if (local_30 != local_28) {
      FUN_68084fd0(uVar1,&local_38);
      local_30 = (uint)local_38 + local_30;
      FUN_68083e88(uVar1);
      local_28 = local_30;
    }
    iVar2 = 0;
    if (local_28 < local_2c) {
      do {
        iVar3 = FUN_68084fd0(uVar1,&local_38);
        if (iVar3 != 1) {
          iVar2 = 0;
          goto LAB_68016c56;
        }
        if (((-1 < (char)local_37) && (uVar4 == local_37)) &&
           ((bool)(local_36 & 0x3f) == 0x7e < (int)param_3)) {
          if (iVar2 == param_2) {
            local_35 = param_4;
            FUN_68084e00(uVar1,&local_38,6);
            iVar2 = 1;
            goto LAB_68016c56;
          }
          iVar2 = iVar2 + 1;
        }
        local_30 = (uint)local_38 + local_30;
        FUN_68083e88(uVar1);
      } while (local_30 < local_2c);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
LAB_68016c56:
  FUN_680864b8(uVar1);
  return iVar2;
}

