// FUN_68057b84 @ 0x68057b84 (180 bytes)

/* WARNING: Removing unreachable block (ram,0x68057bf4) */

void FUN_68057b84(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined4 local_4c;
  undefined1 auStack_48 [20];
  int local_34;
  int local_30;
  undefined2 local_24 [2];
  
  FUN_6807f3a2(auStack_48,0,0x24);
  FUN_6807f378(&local_60,param_3,0x14);
  iVar1 = FUN_68058206(*param_2,0x14,auStack_48,param_5,param_6);
  if (iVar1 == 0) {
    iVar1 = local_30 + local_34;
    do {
      iVar2 = FUN_68057738(auStack_48,param_4,iVar1,param_5,param_6);
      if (iVar2 != 0) {
        return;
      }
    } while (((local_60 != 2) && (param_2[6] != local_30)) ||
            (iVar2 = FUN_6805741c(param_1,&local_60,auStack_48), iVar2 != 0));
    iVar1 = FUN_680574b6(param_1,param_4,&local_60,local_24,param_5,param_6);
    if (iVar1 == 0) {
      *(undefined2 *)(param_2 + 8) = local_24[0];
      param_2[3] = local_5c;
      param_2[4] = local_58;
      param_2[5] = local_4c;
      param_2[6] = local_54;
      *(undefined1 *)((int)param_2 + 0x22) = local_50;
      *(undefined1 *)((int)param_2 + 0x23) = local_4f;
    }
  }
  return;
}

