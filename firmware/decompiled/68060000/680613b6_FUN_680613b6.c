// FUN_680613b6 @ 0x680613b6 (224 bytes)

int FUN_680613b6(int param_1,short *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int local_8c;
  undefined4 *puStack_88;
  undefined4 local_84;
  undefined1 auStack_80 [80];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  
  local_30 = *(undefined4 *)(DAT_68061434 + 4);
  uStack_2c = *(undefined4 *)(DAT_68061434 + 8);
  local_84 = 0;
  if (*(int *)(param_1 + 0xaa030) < 0x200) {
    local_8c = param_1;
    iVar2 = FUN_68076100(param_2,param_3,0x20,1,param_4);
    if (iVar2 == 0) {
      local_8c = 0;
      puStack_88 = (undefined4 *)0x4;
      FUN_6807e1b6(auStack_80,auStack_28,param_1,param_4 + 0x234,0);
      puStack_88 = &local_84;
      local_8c = 0x77;
      iVar2 = FUN_6807545a(param_2,*(byte *)(param_2 + 300) + 1,auStack_80,&local_30,param_3);
      if (iVar2 == 0) {
        local_8c = DAT_6806183c;
        if (((int)((uint)*(byte *)(param_1 + 0xaa084) << 0x1b) < 0) &&
           (iVar2 = FUN_6807b996(param_3,&local_8c,1,0,1), iVar2 == 0)) {
          iVar2 = 2;
        }
        else {
          param_2[0x11a] = 0;
          param_2[0x11b] = 0;
          if ((*param_2 != 0) && ((int)((uint)*(byte *)(DAT_68061840 + 0x2c) << 0x1e) < 0)) {
            FUN_6806b39c((int)param_2 + 0x25b,local_84);
            uVar1 = FUN_6807508c(param_2);
            *(undefined1 *)(param_2 + 0x12d) = uVar1;
          }
          iVar2 = FUN_68075a00(param_2,&local_30,0);
        }
      }
      FUN_6807e12e(auStack_80);
    }
  }
  else {
    iVar2 = 0x15;
  }
  return iVar2;
}

