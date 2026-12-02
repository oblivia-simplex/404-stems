// FUN_67facc32 @ 0x67facc32 (252 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67facc32(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_67fb231e(*(undefined4 *)(param_1 + 4));
  uVar1 = s__W____67faccb8._0_4_;
                    /* "\W$" */
  *(undefined1 *)(s__W____67faccb8._0_4_ + (uint)*(byte *)(param_1 + 0x88)) = 0;
  iVar2 = FUN_67facb78(param_1);
  if (-1 < iVar2) {
    if ((*(char *)(param_1 + 0x3a) == '\x01') &&
       (*(char *)(uVar1 + (uint)*(byte *)(param_1 + 0x88)) == '\x02')) {
      uVar3 = func_0x67fb4936(*(int *)(param_1 + 0x74) + 0xfff);
      iVar2 = _DAT_67facce0;
      if (uVar3 == 0) {
                    /* "sdd" */
        FUN_67fb277e(1,s_sdd_67faccc4,0,1,1,0xffffffdf,2,0x105,&DAT_67faccc0,param_1 + 0x6c);
        return -0x21;
      }
      uVar6 = *(uint *)(param_1 + 0x74);
      iVar4 = uVar3 - uVar6 * (uVar3 / uVar6);
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = uVar6 - iVar4;
      }
      *(uint *)(_DAT_67facce0 + (uint)*(byte *)(param_1 + 0x88) * 0xc) = uVar3;
      *(uint *)(iVar2 + (uint)*(byte *)(param_1 + 0x88) * 0xc + 4) = iVar5 + uVar3;
      *(uint *)(iVar2 + (uint)*(byte *)(param_1 + 0x88) * 0xc + 8) = iVar5 + uVar3;
      FUN_67fb3f8e(*(undefined4 *)(iVar2 + (uint)*(byte *)(param_1 + 0x88) * 0xc + 4),0x1000);
    }
    iVar2 = FUN_67fb050c(param_1);
    iVar5 = _DAT_67fad0f0;
    if (-1 < iVar2) {
      *(undefined4 *)(_DAT_67fad0f0 + 0x18) = 0xffffffff;
      func_0x67fb234a(*(undefined4 *)(param_1 + 4));
      func_0x67fb22f0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      if (*(char *)(param_1 + 0x88) == '\0') {
        *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x40000;
        func_0x67fb22f0(0x51,*(undefined4 *)(param_1 + 8));
      }
    }
  }
  return iVar2;
}

