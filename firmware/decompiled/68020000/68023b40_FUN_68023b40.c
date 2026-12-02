// FUN_68023b40 @ 0x68023b40 (246 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68023b40(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte extraout_var;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined1 *local_60;
  undefined1 local_5c [32];
  undefined1 local_3c;
  undefined1 auStack_38 [8];
  int local_30;
  int iStack_2c;
  
  piVar6 = param_3 + 2;
  uVar1 = FUN_680a6c50();
  bVar4 = false;
  FUN_6809bb88(piVar6,param_2,0,uVar1);
  iVar5 = (int)param_3 + 0x107;
  uVar1 = thunk_EXT_FUN_0000f4a8(iVar5,piVar6);
  iVar2 = thunk_EXT_FUN_0000f54c(uVar1,0x2e);
  *(undefined4 *)(iVar2 + 1) = 0x504d54;
  FUN_680a4798(iVar5);
  iVar2 = FUN_680a4720(param_1,0);
  *param_3 = iVar2;
  if (-1 < iVar2) {
    local_30 = 0;
    iStack_2c = 0;
    FUN_68096bf0(iVar2,auStack_38);
    if (local_30 != 0 || iStack_2c != 0) {
      FUN_68089840(&DAT_82e46610);
      thunk_FUN_67fd5b90(piVar6,iVar5);
      *(byte *)((int)param_3 + 0x206) = (byte)~extraout_var >> 7;
      local_60 = local_5c;
      local_5c[0] = 0;
      local_3c = 0;
      uVar1 = thunk_EXT_FUN_0000f562(piVar6);
      FUN_6809aee8(&local_60,0,_DAT_80217774,piVar6,uVar1);
      FUN_6809ee28(local_60);
      uVar3 = FUN_680a4720(piVar6,0x602,0);
      param_3[1] = uVar3;
      if ((0x7fffffff < uVar3) && (FUN_680a4698(*param_3), *(char *)((int)param_3 + 0x206) != '\0'))
      {
        thunk_FUN_67fd5b90(iVar5,piVar6);
      }
      bVar4 = uVar3 < 0x80000000;
      FUN_68099550(&local_60);
    }
  }
  return bVar4;
}

