// FUN_67fa711e @ 0x67fa711e (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fa711e(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar5;
  byte bVar6;
  int iVar7;
  
  iVar7 = DAT_67fa72a4 + 8 + *(int *)(param_1 + 0x2c) * 0x28;
  FUN_67fb2232(iVar7 + -0x28,param_1);
  if ((*(byte *)(iVar7 + -0x18) & 3) == 2) {
    iVar7 = *(int *)(iVar7 + -0x10);
    bVar6 = *(byte *)(param_1 + 0x22);
    if ((uint)bVar6 < (uint)*(byte *)(iVar7 + 0x22)) {
      if (*(byte *)(iVar7 + 0x23) == 1) {
        FUN_67fb1d78(DAT_67fb1fb0 + 0x14,iVar7);
        iVar2 = DAT_67fb1fb0;
        *(byte *)(iVar7 + 0x22) = bVar6;
        FUN_67fb1d38(iVar2 + 0x14,iVar7);
        FUN_67fb1f9a();
        return;
      }
      uVar1 = *(undefined1 *)(iVar7 + 0x22);
      *(byte *)(iVar7 + 0x22) = bVar6;
      if (((int)((uint)*(byte *)(iVar7 + 0x23) << 0x1e) < 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar7 + 0x28) + 4),
         UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x67fb1f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar7,uVar1);
        return;
      }
      return;
    }
    if (*(byte *)(iVar7 + 0x22) == param_2) {
      bVar3 = *(byte *)(iVar7 + 0x21);
      piVar4 = (int *)(iVar7 + 0x68);
      bVar6 = bVar3;
      while (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0) {
        if (piVar5 == (int *)0x0) {
          *piVar4 = _Reserved1;
        }
        else {
          if ((*(byte *)(piVar5 + 4) & 3) == 2) {
            if ((int *)*piVar5 != piVar5) {
              bVar6 = *(byte *)(*piVar5 + 0x22);
            }
          }
          else if ((*(byte *)(piVar5 + 4) & 3) == 3) {
            bVar6 = *(byte *)(piVar5 + 5);
          }
          if (bVar6 < bVar3) {
            bVar3 = bVar6;
          }
          piVar4 = piVar5 + 7;
        }
      }
      if (*(byte *)(iVar7 + 0x22) != bVar3) {
        FUN_67fb1ede();
        return;
      }
      return;
    }
  }
  return;
}

