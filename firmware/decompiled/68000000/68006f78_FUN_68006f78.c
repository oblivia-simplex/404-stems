// FUN_68006f78 @ 0x68006f78 (352 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68006f78(int *param_1,int param_2)

{
  short *psVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char local_20 [8];
  int local_18;
  int local_14;
  
  FUN_680001a8(&local_14);
  iVar5 = local_14;
  if (local_14 == 0) {
    local_14 = 0;
    *param_1 = 0;
joined_r0x68006fe6:
    if (param_2 != 7) goto LAB_68006fe8;
LAB_68006f98:
    psVar1 = (short *)(_DAT_80591f60 + 4);
    *(undefined2 *)(_DAT_80591f60 + 0x40) = 1;
    FUN_68087820((int)*psVar1,1,0);
    iVar5 = FUN_6809f938();
    iVar4 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 4),3,0);
    if (local_14 < iVar5 * iVar4 * 0x1e0) {
      local_14 = iVar5 * iVar4 * 0x1e0;
      *param_1 = local_14;
    }
  }
  else {
    iVar4 = *param_1;
    if (local_14 <= iVar4) {
      local_14 = iVar4 - (iVar4 / local_14) * local_14;
      *param_1 = local_14;
      goto joined_r0x68006fe6;
    }
    local_14 = iVar4;
    if (param_2 == 7) goto LAB_68006f98;
LAB_68006fe8:
    if (param_2 == 2) {
      if (*(short *)(_DAT_80591f60 + 0x40) != 0) {
        iVar6 = *(int *)(_DAT_80591f60 + 0x2c);
        bVar7 = SBORROW4(local_14,iVar6);
        iVar4 = local_14 - iVar6;
        if (local_14 < iVar6) {
          bVar7 = SBORROW4(iVar6,iVar5);
          iVar4 = iVar6 - iVar5;
        }
        if (iVar4 < 0 != bVar7) {
LAB_6800701a:
          if (-1 < local_14) {
            *param_1 = iVar6;
            local_14 = iVar6;
          }
        }
      }
    }
    else if (*(short *)(_DAT_80591f60 + 0x40) != 0) {
      iVar6 = *(int *)(_DAT_80591f60 + 0x44);
      bVar7 = SBORROW4(local_14,iVar6);
      iVar4 = local_14 - iVar6;
      if (local_14 < iVar6) {
        bVar7 = SBORROW4(iVar6,iVar5);
        iVar4 = iVar6 - iVar5;
      }
      if (iVar4 < 0 != bVar7) goto LAB_6800701a;
    }
  }
  _DAT_80591e24 = local_14;
  FUN_680061e0();
  iVar5 = _DAT_80249a60;
  if (local_14 < 0) {
    *(undefined2 *)(_DAT_80249a60 + 2) = 8;
    local_14 = 0;
  }
  else {
    *(undefined2 *)(_DAT_80249a60 + 2) = 0;
  }
  puVar2 = (ushort *)(iVar5 + 0x18);
  _DAT_80591e74 = local_14;
  if (1 < *puVar2) goto LAB_680070d0;
  local_18 = local_14;
  iVar4 = FUN_68084f78((int)*(short *)(iVar5 + 0x20),&local_18);
  if (iVar4 < 0) {
LAB_680070cc:
    uVar3 = 0;
  }
  else {
    if (local_18 == local_14) {
      FUN_68084260();
      FUN_68025698(puVar2);
      local_20[0] = '\0';
    }
    else {
      iVar4 = FUN_68084fd0((int)*(short *)(iVar5 + 0x20),local_20);
      if (iVar4 < 0) goto LAB_680070cc;
      FUN_68025698(puVar2);
      local_20[0] = local_20[0] + ((char)local_18 - (char)local_14);
    }
    *(char *)(iVar5 + 0x1a) = local_20[0];
    uVar3 = 1;
  }
  *puVar2 = uVar3;
LAB_680070d0:
  iVar5 = FUN_68006ea0(_DAT_80249a60);
  return iVar5 == 0;
}

