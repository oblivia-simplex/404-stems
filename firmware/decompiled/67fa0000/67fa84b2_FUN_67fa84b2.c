// FUN_67fa84b2 @ 0x67fa84b2 (184 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fa84b2(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = _DAT_67fa8638;
  uVar3 = 0xffffffef;
  if (((-2 < param_2) && (param_1 >> 0x10 == 0)) && ((param_1 & 0xffff) != 0)) {
    if (((*_DAT_67fa8638 == 0) &&
        (uStack_28 = param_1, iStack_24 = param_2, uStack_20 = param_3, uStack_1c = param_4,
        iVar4 = FUN_67fa8622(), piVar2 = _DAT_67fa863c, iVar4 == 0)) &&
       ((*_DAT_67fa863c != 0 && (iVar4 = FUN_67fb25fc(), iVar4 == 0)))) {
      iVar4 = FUN_67fa8ec4();
      iVar5 = *piVar2;
      if ((*(uint *)(iVar5 + 0x60) & param_1 << 0x10) == 0) {
        uStack_28 = (uint)*(ushort *)(iVar5 + 0x6c);
        if ((uStack_28 & param_1) == 0) {
          uStack_28 = 0xffffffce;
          if (param_2 != 0) {
            iStack_24 = param_1 << 0x10;
            uStack_20 = 0;
            uStack_1c = 0;
            *(int **)(iVar5 + 0x28) = &iStack_24;
            *(undefined4 *)(iVar5 + 0x2c) = 0;
            *(uint **)(iVar5 + 0x38) = &uStack_28;
            FUN_67fb214e(param_2);
            iVar5 = *piVar2;
            *(int *)iVar5 = iVar5;
            *(int *)(iVar5 + 4) = iVar5;
          }
        }
        else {
          *(ushort *)(iVar5 + 0x6c) = *(ushort *)(iVar5 + 0x6c) & ~(ushort)param_1;
        }
      }
      else {
        uStack_28 = 0xffffffcc;
      }
      if (((iVar4 == 0) && (*piVar2 != *_DAT_67fa8634)) && (*piVar1 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar4);
      DataSynchronizationBarrier(0xf);
      return uStack_28;
    }
    uVar3 = 0xffffffe7;
  }
  return uVar3;
}

