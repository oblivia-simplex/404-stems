// FUN_6807575a @ 0x6807575a (306 bytes)

undefined4 FUN_6807575a(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 auStack_2c [12];
  int local_20 [2];
  
  iVar5 = param_1 + 0x25b;
  if (((int)((uint)*(byte *)(*(int *)(param_1 + 0x22c) + 0xaa084) << 0x1b) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x1c))) {
    local_30 = DAT_680759cc;
    local_38 = 1;
    iVar1 = FUN_6807b996(param_2,&local_30,1,0);
    if (iVar1 == 0) {
      local_20[0] = 0;
      iVar1 = FUN_6806b7f4(local_20,param_2);
      if (iVar1 != 0) {
        return 1;
      }
      if (*(int *)(param_1 + 0x238) == local_20[0]) {
        local_38 = local_38 & 0xffffff00;
        local_34[0] = 0;
        FUN_6806b3e2(&local_38,param_2);
        FUN_6807b848(auStack_2c,iVar5,1);
        FUN_6806b3e2(local_34,auStack_2c);
        iVar5 = thunk_FUN_6807f4b2(&local_38,local_34);
        if (iVar5 == 0) {
          return 0;
        }
        return 1;
      }
      return 1;
    }
    puVar3 = param_2;
    if (((*(char *)(param_1 + 600) != '\0') && (*(char *)(param_1 + 0x259) == '\x01')) &&
       (uVar2 = FUN_6807508c(param_1), uVar2 == *(byte *)(param_1 + 0x25a))) {
      iVar1 = FUN_6806a8e0(param_1,param_2,0,1);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_6807b848(auStack_2c,iVar5,1);
      puVar3 = auStack_2c;
    }
    iVar1 = FUN_6806b74c(puVar3);
    if (iVar1 == 0) {
      return 1;
    }
    uVar4 = 0;
  }
  else {
    if ((*(char *)(param_1 + 600) != '\0') &&
       (((*(char *)(param_1 + 0x259) == '\x01' &&
         (uVar2 = FUN_6807508c(param_1), uVar2 == *(byte *)(param_1 + 0x25a))) &&
        (iVar1 = FUN_6806a8e0(param_1,param_2,0,1), iVar1 != 0)))) {
      return 0;
    }
    if (((int)((uint)*(byte *)(DAT_680759bc + -4) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x1c))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  iVar5 = FUN_6806a8e0(iVar5,param_2,uVar4,0);
  if (iVar5 != 0) {
    return 0;
  }
  return 1;
}

