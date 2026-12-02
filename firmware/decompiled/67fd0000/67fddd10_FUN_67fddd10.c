// FUN_67fddd10 @ 0x67fddd10 (390 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fddd10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_124 [256];
  int local_24;
  
  thunk_EXT_FUN_0000f89e(auStack_124,0xff);
  iVar1 = FUN_68083d68(param_1,auStack_124);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_68086438((int)*(short *)(param_1 * 2 + -0x7f4432d0));
  if (iVar1 < 0) {
    return 0;
  }
  FUN_67fdb670(param_1);
  FUN_68086080(iVar1);
  FUN_6806b888(iVar1);
  iVar2 = FUN_67fddb60(auStack_124);
  if (iVar2 < 0) {
    FUN_680864b8(iVar1);
    return 0;
  }
  _DAT_80596a80 = 0;
  _DAT_80596a84 = 0;
  iVar3 = FUN_67fe49f8(iVar2,0xfffffff8,2);
  if ((iVar3 != -1) && (iVar3 = thunk_FUN_680a4708(iVar2,&DAT_80596a80,8), iVar3 == 8)) {
    if (DAT_80596a87 == '\0') {
      _DAT_80596a80 =
           CONCAT22(DAT_80596a80_2,
                    (ushort)((uint)(_DAT_80596a80 << 0x18) >> 0x10) | _DAT_80596a80 >> 8);
    }
    iVar3 = FUN_67fddbf8(param_1,&DAT_80596a80);
    if (iVar3 == 1) {
      iVar3 = FUN_67fe0cb8((int)(short)param_1);
      if (*(char *)(iVar3 + 7) == '\0') {
        iVar3 = FUN_680a8728(0x400);
        if (iVar3 == 0) goto LAB_67fdde54;
        FUN_67fe49f8(iVar2,0,0);
        local_24 = 0;
        do {
          uVar4 = thunk_FUN_680a4708(iVar2,iVar3,0x400);
          if ((int)uVar4 < 1) {
            FUN_680a8768(iVar3);
            iVar3 = 0;
            goto LAB_67fdddd0;
          }
          iVar5 = FUN_67fe0e90(0x40a00000,iVar1,iVar3,uVar4 >> 3,&local_24);
        } while (iVar5 == 0);
        FUN_680a8768(iVar3);
        if (local_24 == 0) {
          iVar3 = 1;
        }
        else {
          thunk_EXT_FUN_0000e668(s_InsertMrcPacket_sizeFull_2_67fdde9c);
          iVar3 = 0;
        }
      }
      else {
        iVar3 = FUN_67fde480(iVar2,iVar1);
      }
LAB_67fdddd0:
      if (iVar3 == 1) {
        FUN_680864b8(iVar1);
        thunk_FUN_680a4698(iVar2);
        FUN_680864b8(iVar1);
        return 1;
      }
    }
  }
LAB_67fdde54:
  thunk_EXT_FUN_0000e668(0x802417bd);
  FUN_68086080(iVar1);
  FUN_6806b888(iVar1);
  FUN_680864b8(iVar1);
  thunk_FUN_680a4698(iVar2);
  thunk_FUN_680a4798(auStack_124);
  return 0;
}

