// FUN_67fac8de @ 0x67fac8de (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fac8de(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  
  uVar8 = 0;
  bVar1 = false;
  iVar6 = 0;
  FUN_67fb231e();
  iVar2 = 0;
  while( true ) {
    iVar5 = *(int *)(_DAT_67faccb4 + iVar2 * 4);
    if ((iVar5 != 0) && (*(uint *)(iVar5 + 4) == param_1)) {
      bVar1 = true;
      iVar6 = iVar2;
    }
    iVar2 = (int)(char)((char)iVar2 + '\x01');
    if (1 < iVar2) break;
    if (bVar1) {
LAB_67fac914:
      piVar7 = *(int **)(_DAT_67faccb4 + iVar6 * 4);
      if (piVar7 != (int *)0x0) {
        iVar6 = *piVar7;
        uVar4 = *(uint *)(iVar6 + 0x30) & *(uint *)(iVar6 + 0x38);
        if (*(int *)(iVar6 + 0x30) << 0x1a < 0) {
          *(uint *)(iVar6 + 0x34) = *(uint *)(iVar6 + 0x34) & 0xffffffdf;
        }
        if (*(int *)(iVar6 + 0x30) << 0x1b < 0) {
          *(uint *)(iVar6 + 0x34) = *(uint *)(iVar6 + 0x34) & 0xffffffef;
        }
        iVar6 = *piVar7;
        *(uint *)(iVar6 + 0x38) = *(uint *)(iVar6 + 0x38) & ~uVar4;
        *(uint *)(iVar6 + 0x30) = uVar4;
        *(uint *)(iVar6 + 0x38) = *(uint *)(iVar6 + 0x38) | uVar4;
        if ((uVar4 & 0xffffff3f) != 0) {
          if ((int)(uVar4 << 0x1c) < 0) {
                    /* "\W$" */
            if (*(char *)(s__W____67faccb8._0_4_ + (uint)*(byte *)(piVar7 + 0x22)) == '\x01') {
              *(undefined4 *)*piVar7 = *(undefined4 *)*piVar7;
            }
            uVar4 = uVar4 & 0xfffffff7;
          }
          if ((uVar4 & 0xffffff3f) != 0) {
            FUN_67fa57f6(piVar7[0x19]);
          }
        }
        uVar8 = (undefined1)piVar7[2];
      }
LAB_67fac97e:
      uVar3 = FUN_67fa8ec4();
      *(undefined1 *)(param_1 + 0xe000e400) = uVar8;
      *(int *)(&DAT_e000e100 + (param_1 >> 5) * 4) = 1 << (param_1 & 0x1f);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar3);
      }
      return;
    }
  }
  if (!bVar1) goto LAB_67fac97e;
  goto LAB_67fac914;
}

