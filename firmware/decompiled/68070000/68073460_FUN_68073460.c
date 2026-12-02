// FUN_68073460 @ 0x68073460 (152 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68073460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 1) < 0x7f) {
    iVar5 = 0;
    iVar3 = _DAT_82e10368;
    while (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar5 = iVar5 + (uint)*(byte *)(iVar3 + 0x1a);
      if (iVar2 == 0) break;
      iVar3 = *(int *)(iVar2 + 4);
      iVar5 = iVar5 + (uint)*(byte *)(iVar2 + 0x1a);
      if (iVar3 == 0) break;
      iVar2 = *(int *)(iVar3 + 4);
      iVar5 = iVar5 + (uint)*(byte *)(iVar3 + 0x1a);
      if (iVar2 == 0) break;
      iVar5 = iVar5 + (uint)*(byte *)(iVar2 + 0x1a);
      iVar3 = *(int *)(iVar2 + 4);
    }
    iVar3 = FUN_67ff7400(0x82e10364,param_1,0,param_4);
    if (iVar3 != 0) {
      thunk_EXT_FUN_0000e668
                (s_InsertForUndo__d_Code__d_680734fc,param_4,*(undefined1 *)(param_1 + 1));
      iVar3 = 0;
      iVar2 = _DAT_82e10368;
      while (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 4);
        iVar3 = iVar3 + (uint)*(byte *)(iVar2 + 0x1a);
        if (iVar4 == 0) break;
        iVar2 = *(int *)(iVar4 + 4);
        iVar3 = iVar3 + (uint)*(byte *)(iVar4 + 0x1a);
        if (iVar2 == 0) break;
        iVar4 = *(int *)(iVar2 + 4);
        iVar3 = iVar3 + (uint)*(byte *)(iVar2 + 0x1a);
        if (iVar4 == 0) break;
        iVar3 = iVar3 + (uint)*(byte *)(iVar4 + 0x1a);
        iVar2 = *(int *)(iVar4 + 4);
      }
      if (iVar5 != iVar3) {
        local_1c = 2;
        local_1a = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
        local_18 = 0x84;
        iVar5 = FUN_680a6c30(0x82dffc8c);
        if (0 < iVar5) {
          iVar3 = 0;
          do {
            puVar1 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar3);
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)(puVar1,&local_1c);
            }
            iVar3 = iVar3 + 1;
          } while (iVar5 != iVar3);
        }
        return;
      }
    }
  }
  return;
}

