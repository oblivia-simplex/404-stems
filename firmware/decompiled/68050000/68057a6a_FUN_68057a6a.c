// FUN_68057a6a @ 0x68057a6a (282 bytes)

/* WARNING: Removing unreachable block (ram,0x68057b4a) */

int FUN_68057a6a(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined1 local_5f;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_30 [4];
  undefined2 local_28;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_4 + uVar1 * 0x14 + 0x18) == 0) {
      local_28 = (undefined2)uVar1;
      break;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 4);
  if (uVar1 == 4) {
    return 0x1b;
  }
  if ((*(int *)(param_3 + 4) == 4) &&
     (iVar2 = FUN_68058206(*param_2,4,&local_58,param_5,param_6), iVar2 != 0x15)) {
LAB_68057aea:
    iVar2 = 1;
  }
  else {
    if (*(char *)(param_3 + 0x11) == -0x80) {
      uVar1 = 0;
      do {
        iVar2 = param_4 + uVar1 * 0x14;
        if ((*(int *)(iVar2 + 0x18) != 0) && (*(char *)(iVar2 + 0xc) == -0x80)) {
          local_28 = (undefined2)uVar1;
          break;
        }
        uVar1 = uVar1 + 1 & 0xffff;
      } while (uVar1 < 4);
      if (uVar1 != 4) goto LAB_68057aea;
    }
    FUN_6807f378(&local_70,param_3,0x14);
    if (local_70 == 2) {
      FUN_6807f3a2(&local_58,0,0x24);
      local_54 = 1;
      local_58 = *param_2;
      do {
        iVar2 = FUN_680576bc(&local_58,param_5,param_6);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_6805741c(param_1,&local_70,&local_58);
      } while (iVar2 != 0);
    }
    else {
      FUN_6807f378(&local_58,param_2);
      iVar2 = FUN_6805741c(param_1,&local_70,&local_58);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = FUN_68058028(param_1,param_4,&local_70,local_30);
    if (iVar2 == 0) {
      *(undefined2 *)(param_2 + 8) = local_30[0];
      param_2[3] = local_6c;
      param_2[4] = local_68;
      param_2[5] = local_5c;
      param_2[6] = local_64;
      *(undefined1 *)((int)param_2 + 0x22) = local_60;
      *(undefined1 *)((int)param_2 + 0x23) = local_5f;
    }
  }
  return iVar2;
}

