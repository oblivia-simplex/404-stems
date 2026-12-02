// FUN_6807eebe @ 0x6807eebe (158 bytes)

int FUN_6807eebe(uint param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  
  uStack_3c = 0;
  if (((((param_1 & 0xffff) >> 8 != 6) ||
       (uStack_34 = param_1, iStack_30 = param_2, uStack_2c = param_3, iStack_28 = param_4,
       iVar2 = FUN_68079ac6(), iVar2 == 0)) || (iStack_30 == 0)) || (param_6 == (undefined4 *)0x0))
  {
    return 10;
  }
  iStack_38 = iVar2 + 0xaa090;
  FUN_680786c8();
  *param_6 = 0;
  uVar1 = *(ushort *)(iVar2 + 0xaa088);
  iVar3 = FUN_680793c4(iVar2);
  if (iVar3 != 0) goto LAB_6807f028;
  iVar3 = 0x10;
  uVar4 = (param_3 + param_4) - 1;
  uVar5 = (*(int *)(iVar2 + 0x48) << *(sbyte *)(iVar2 + 0x2f)) + *(uint *)(iVar2 + 0x44);
  switch(param_5) {
  case 0:
    if (param_4 != 1) goto LAB_6807f028;
    if (param_3 != 0) {
      uVar4 = *(uint *)(iVar2 + 0x24);
code_r0x6807ef64:
      if (uVar4 != param_3) goto LAB_6807f028;
    }
    break;
  case 1:
    if ((*(char *)(iVar2 + 0x2d) != '\x02') || (param_4 != 1)) goto LAB_6807f028;
    if (*(uint *)(iVar2 + 0x20) != param_3) {
      uVar4 = *(uint *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x24);
      goto code_r0x6807ef64;
    }
    break;
  case 2:
    if ((((param_3 == 0) || (*(uint *)(iVar2 + 0x20) <= uVar4)) &&
        ((uVar5 = *(uint *)(iVar2 + 0x20), param_3 <= uVar5 || (*(uint *)(iVar2 + 0x24) <= uVar4))))
       && ((uVar6 = *(uint *)(iVar2 + 0x24), param_3 <= uVar6 || (uVar6 + uVar5 <= uVar4)))) {
      if (param_3 <= uVar6 + uVar5) goto LAB_6807f028;
      uVar5 = *(uint *)(iVar2 + 4);
      goto code_r0x6807efda;
    }
    break;
  case 3:
    if ((param_3 < *(uint *)(iVar2 + 4)) || (*(uint *)(iVar2 + 4) + *(int *)(iVar2 + 0x18) <= uVar4)
       ) goto LAB_6807f028;
    iVar3 = FUN_680783c4(iVar2,iStack_30,param_3,param_4,&uStack_3c);
    goto code_r0x6807efb2;
  case 4:
    if ((-1 < (int)((uint)*(byte *)(iVar2 + 0x28) << 0x18)) || (*(byte *)(iVar2 + 0x10) < 2))
    goto LAB_6807f028;
    if (param_3 < (uint)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 0x18))) goto LAB_6807f028;
    uVar5 = *(int *)(iVar2 + 4) + *(int *)(iVar2 + 0x18) * 2;
    goto code_r0x6807efda;
  case 5:
    if (((*(char *)(iVar2 + 0x2d) != '\0') && (*(char *)(iVar2 + 0x2d) != '\x01')) ||
       (param_3 < *(uint *)(iVar2 + 0x40))) goto LAB_6807f028;
    uVar5 = *(uint *)(iVar2 + 0x40) + *(int *)(iVar2 + 0x34);
    goto joined_r0x6807f00e;
  case 6:
    if (param_3 < *(uint *)(iVar2 + 0x44)) goto LAB_6807f028;
joined_r0x6807f00e:
    if (uVar5 <= uVar4) goto LAB_6807f028;
    iVar3 = FUN_680783a2(iVar2,iStack_30,param_3,param_4,&uStack_3c);
    goto code_r0x6807efb2;
  case 7:
    if (param_3 < uVar5) goto LAB_6807f028;
    uVar5 = *(uint *)(iVar2 + 0x14);
code_r0x6807efda:
    if (uVar5 <= uVar4) goto LAB_6807f028;
    break;
  default:
    goto LAB_6807f028;
  }
  iVar3 = FUN_67ff8420(iVar2,iStack_30,param_3,param_4,&uStack_3c);
code_r0x6807efb2:
  *param_6 = uStack_3c;
LAB_6807f028:
  if ((-1 < (int)((uint)uVar1 << 0x11)) && ((int)(*(uint *)(iVar2 + 0xaa088) << 0x11) < 0)) {
    *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
  }
  FUN_68078700(iStack_38);
  return iVar3;
}

