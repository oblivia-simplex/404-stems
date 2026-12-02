// thunk_FUN_67fd7088 @ 0x67fd36c8 (4 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_67fd7088(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [256];
  
  thunk_EXT_FUN_0000f89e(auStack_114,0xff);
  iVar2 = FUN_68083d68(param_1,auStack_114);
  if (iVar2 != 0) {
    sVar1 = *(short *)(_DAT_80249a60 + 0x20);
    iVar3 = (int)sVar1;
    FUN_67fd7508(iVar3,auStack_118);
    FUN_68086080(iVar3);
    FUN_6806b888(iVar3);
    iVar2 = FUN_67fddb60(auStack_114);
    if (-1 < iVar2) {
      iVar3 = FUN_67fde480(iVar2,iVar3);
      iVar4 = (int)sVar1;
      FUN_68084f78(iVar4,auStack_118);
      if (iVar3 == 1) {
        thunk_FUN_680a4698(iVar2);
        return 1;
      }
      thunk_EXT_FUN_0000e668(0x802417bd);
      FUN_68086080(iVar4);
      FUN_6806b888(iVar4);
      FUN_680864b8(iVar4);
      thunk_FUN_680a4698(iVar2);
      thunk_FUN_680a4798(auStack_114);
      return 0;
    }
    FUN_680864b8((int)sVar1);
  }
  return 0;
}

