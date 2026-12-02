// FUN_67fd59a8 @ 0x67fd59a8 (308 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd59a8(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_2c;
  int local_28;
  
  iVar4 = 0xff9c;
  if (_DAT_833b8f64 != 0) {
LAB_67fd59c4:
    return (int)(short)iVar4;
  }
  _DAT_833b8f64 = (short)param_1;
  iVar4 = FUN_68086438();
  if (iVar4 < 1) goto LAB_67fd59c4;
  psVar2 = (short *)FUN_68074578(iVar4);
  sVar1 = *psVar2;
  FUN_67fd5ae0(iVar4,&local_28);
  iVar3 = FUN_68085530(param_1,1);
  if (iVar3 == 0) {
    FUN_68086080(iVar4);
    iVar3 = FUN_68085038(iVar4,0x802e5b38,7);
    if (iVar3 < 0) goto LAB_67fd5ace;
  }
  local_28 = param_2;
  iVar3 = FUN_67fd8d90(iVar4,&local_28,0x802e5b38);
  if (-1 < iVar3) {
    iVar3 = FUN_67fd4b18(&DAT_83539498 + sVar1 * 0x10,psVar2,local_28);
    if (-1 < iVar3) {
      piVar5 = (int *)(psVar2 + 2);
      _DAT_833b8f70 = (undefined4 *)*piVar5;
      _DAT_833b8f68 = *_DAT_833b8f70;
      local_28 = param_3;
      iVar3 = FUN_67fd8d90(iVar4,&local_28,0x802e5b38);
      if (-2 < iVar3) {
        FUN_67fd7508(iVar4,&local_2c);
        if (local_2c < local_28) {
          _DAT_833b8f6c = (undefined4 *)0x0;
        }
        else {
          iVar3 = FUN_67fd4b18(&DAT_83539498 + sVar1 * 0x10,psVar2);
          if (iVar3 < 0) goto LAB_67fd5ace;
          _DAT_833b8f6c = (undefined4 *)*piVar5;
          piVar5 = _DAT_833b8f6c;
        }
        _DAT_833b8f74 = *piVar5;
        iVar3 = 1;
        _DAT_833b8f78 = _DAT_833b8f70;
        _DAT_833b8f80 = 0;
        _DAT_833b8f84 = 0;
        _DAT_833b8f66 = 0;
        _DAT_833b8f7c = _DAT_833b8f74;
      }
    }
  }
LAB_67fd5ace:
  FUN_680864b8(iVar4);
  return (int)(short)iVar3;
}

