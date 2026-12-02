// FUN_6807f04c @ 0x6807f04c (450 bytes)

int FUN_6807f04c(uint param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 local_44;
  int local_40;
  int local_3c;
  uint uStack_34;
  int local_30;
  uint uStack_2c;
  int iStack_28;
  
  local_44 = 0;
  local_40 = 0;
  if (((((param_1 & 0xffff) >> 8 != 6) ||
       (uStack_34 = param_1, local_30 = param_2, uStack_2c = param_3, iStack_28 = param_4,
       iVar1 = FUN_68079ac6(), iVar1 == 0)) || (local_30 == 0)) || (param_6 == (undefined4 *)0x0)) {
    return 10;
  }
  local_3c = iVar1 + 0xaa090;
  FUN_680786c8();
  *param_6 = 0;
  if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x11) < 0) {
    local_40 = 1;
  }
  iVar2 = FUN_68079510(iVar1);
  if (iVar2 != 0) goto switchD_6807f0ca_default;
  iVar2 = 0x10;
  uVar3 = (param_3 + param_4) - 1;
  uVar4 = (*(int *)(iVar1 + 0x48) << *(sbyte *)(iVar1 + 0x2f)) + *(uint *)(iVar1 + 0x44);
  switch(param_5) {
  case 0:
    if (param_4 != 1) break;
    if (param_3 != 0) {
      uVar3 = *(uint *)(iVar1 + 0x24);
LAB_6807f112:
      if (uVar3 != param_3) break;
    }
    goto LAB_6807f0e2;
  case 1:
    if ((*(char *)(iVar1 + 0x2d) != '\x02') || (param_4 != 1)) break;
    if (*(uint *)(iVar1 + 0x20) != param_3) {
      uVar3 = *(uint *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x24);
      goto LAB_6807f112;
    }
LAB_6807f0e2:
    iVar2 = FUN_67ff83ca(iVar1,local_30,param_3,param_4,&local_44);
    *param_6 = local_44;
    break;
  case 2:
    if (param_3 == 0) goto LAB_6807f120;
    bVar7 = uVar3 <= *(uint *)(iVar1 + 0x20);
    bVar6 = *(uint *)(iVar1 + 0x20) == uVar3;
    do {
      if (bVar7 && !bVar6) goto LAB_6807f0e2;
LAB_6807f120:
      uVar4 = *(uint *)(iVar1 + 0x20);
      if (((uVar4 < param_3) && (uVar3 < *(uint *)(iVar1 + 0x24))) ||
         ((uVar5 = *(uint *)(iVar1 + 0x24), uVar5 < param_3 && (uVar3 < uVar5 + uVar4))))
      goto LAB_6807f0e2;
      if (param_3 <= uVar5 + uVar4) break;
      uVar4 = *(uint *)(iVar1 + 4);
LAB_6807f1f2:
      bVar7 = uVar3 <= uVar4;
      bVar6 = uVar4 == uVar3;
    } while (bVar7 && !bVar6);
    break;
  case 3:
    if ((param_3 < *(uint *)(iVar1 + 4)) || (*(uint *)(iVar1 + 4) + *(int *)(iVar1 + 0x18) <= uVar3)
       ) break;
    bVar6 = (*(uint *)(iVar1 + 0xaa048) & 1) != 0;
    if (!bVar6) {
      *(uint *)(iVar1 + 0xaa048) = *(uint *)(iVar1 + 0xaa048) | 1;
    }
    iVar2 = FUN_68078456(iVar1,local_30,param_3,param_4,&local_44);
    goto LAB_6807f1d2;
  case 4:
    if (((int)((uint)*(byte *)(iVar1 + 0x28) << 0x18) < 0) && (1 < *(byte *)(iVar1 + 0x10))) {
      if ((uint)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x18)) <= param_3) {
        uVar4 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x18) * 2;
        goto LAB_6807f1f2;
      }
    }
    break;
  case 5:
    if (((*(char *)(iVar1 + 0x2d) != '\0') && (*(char *)(iVar1 + 0x2d) != '\x01')) ||
       (param_3 < *(uint *)(iVar1 + 0x40))) break;
    uVar4 = *(uint *)(iVar1 + 0x40) + *(int *)(iVar1 + 0x34);
    goto joined_r0x6807f1e8;
  case 6:
    if (param_3 < *(uint *)(iVar1 + 0x44)) break;
joined_r0x6807f1e8:
    if (uVar3 < uVar4) {
      bVar6 = (*(uint *)(iVar1 + 0xaa048) & 1) != 0;
      if (!bVar6) {
        *(uint *)(iVar1 + 0xaa048) = *(uint *)(iVar1 + 0xaa048) | 1;
      }
      iVar2 = FUN_68078434(iVar1,local_30,param_3,param_4,&local_44);
LAB_6807f1d2:
      *param_6 = local_44;
      if (!bVar6) {
        *(uint *)(iVar1 + 0xaa048) = *(uint *)(iVar1 + 0xaa048) & 0xfffffffe;
      }
    }
    break;
  case 7:
    if (uVar4 <= param_3) {
      uVar4 = *(uint *)(iVar1 + 0x14);
      goto LAB_6807f1f2;
    }
  }
switchD_6807f0ca_default:
  if ((local_40 == 0) && ((int)(*(uint *)(iVar1 + 0xaa088) << 0x11) < 0)) {
    *(uint *)(iVar1 + 0xaa088) = *(uint *)(iVar1 + 0xaa088) & 0xffffbfff;
  }
  FUN_68078700(local_3c);
  return iVar2;
}

