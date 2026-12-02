// FUN_67facb78 @ 0x67facb78 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67facb78(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  iVar4 = *param_1;
  *(uint *)(_DAT_67faccd8 + 0x88) = *(uint *)(_DAT_67faccd8 + 0x88) & 0xffffff7f;
  FUN_67facb30(param_1);
  puVar1 = DAT_67faccb0;
  DAT_67faccb0[5] = DAT_67faccb0[5] & 0xfff7ffff;
  *puVar1 = *puVar1 & 0xfff7ffff;
  puVar1[1] = puVar1[1] | 0x80000;
  puVar1[7] = puVar1[7] & 0xfff7ffff;
  iVar2 = FUN_67fac9ec(param_1,0x1000000);
  uVar5 = 2;
  if (iVar2 < 0) {
LAB_67facc04:
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67faccc4,0,1,3,iVar2,2,0x1ee,&DAT_67faccc0,param_1 + 0x1b);
  }
  else {
    FUN_67fac98a(param_1,0);
    if (*(char *)((int)param_1 + 0x3a) == '\x01') {
      if (-1 < *(int *)(*param_1 + 0x40) << 0xb) {
        if (-1 < *(int *)(*param_1 + 0x40) << 9) {
          iVar2 = -9;
          goto LAB_67facc04;
        }
        uVar5 = 1;
      }
                    /* "\W$" */
      *(undefined1 *)(s__W____67faccb8._0_4_ + (uint)*(byte *)(param_1 + 0x22)) = uVar5;
    }
    iVar3 = _DAT_67faccdc;
    if (*(char *)((int)param_1 + 0x3a) == '\0') {
      iVar3 = _DAT_67faccdc + 0x28;
    }
    *(int *)(iVar4 + 0x34) = iVar3;
    *(int *)(iVar4 + 0x38) = iVar3;
  }
  return iVar2;
}

