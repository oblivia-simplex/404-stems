// FUN_67fcb038 @ 0x67fcb038 (288 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcb038(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = FUN_68087510();
  uVar1 = _DAT_8022d80c;
  if (iVar2 == 0) {
    if (param_1 != 1) {
      local_14 = _DAT_8022d80c;
      local_18 = _DAT_8022d808;
      if (16000 < *(ushort *)(_DAT_80591f60 + 6) - 4000) {
        *(undefined2 *)(_DAT_80591f60 + 6) = 0x27d8;
        local_14._2_2_ = (undefined2)((uint)uVar1 >> 0x10);
        local_14 = CONCAT22(local_14._2_2_,0x27d8);
        FUN_680878d8(&local_18);
      }
      iVar2 = FUN_67fcc5d8();
      if (16000 < iVar2 - 4000U) {
        iVar2 = 0x27d8;
      }
      if (iVar2 != *(short *)(_DAT_80591f60 + 6)) {
        FUN_67fcc548();
        local_14 = CONCAT22(local_14._2_2_,(short)iVar2);
        *(short *)(_DAT_80591f60 + 6) = (short)iVar2;
        FUN_680878d8(&local_18);
      }
      FUN_67fcdb10(0);
      return;
    }
  }
  else if (param_1 != 1) {
    FUN_680878d8(0x8023c328);
    thunk_FUN_680a34e8(0x14);
    uVar1 = _DAT_8022d80c;
    local_14 = _DAT_8022d80c;
    local_18 = _DAT_8022d808;
    if (16000 < *(ushort *)(_DAT_80591f60 + 6) - 4000) {
      *(undefined2 *)(_DAT_80591f60 + 6) = 0x27d8;
      local_14._2_2_ = (undefined2)((uint)uVar1 >> 0x10);
      local_14 = CONCAT22(local_14._2_2_,0x27d8);
      FUN_680878d8(&local_18);
    }
    iVar2 = FUN_67fcc5d8();
    if (16000 < iVar2 - 4000U) {
      iVar2 = 0x27d8;
    }
    if (iVar2 != *(short *)(_DAT_80591f60 + 6)) {
      FUN_67fcc548();
      local_14 = CONCAT22(local_14._2_2_,(short)iVar2);
      *(short *)(_DAT_80591f60 + 6) = (short)iVar2;
      FUN_680878d8(&local_18);
    }
    FUN_67fcdb10(0);
    FUN_680878d8(0x8023c320);
    return;
  }
  FUN_67fcdb10(1);
  return;
}

