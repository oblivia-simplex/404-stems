// FUN_681508a0 @ 0x681508a0 (130 bytes)

void FUN_681508a0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_2 < 0xa1) {
    if (0xa0 < param_3) {
      return;
    }
    iVar5 = param_3 * 0xac + param_1 + 0xd0;
    thunk_EXT_FUN_0000f75c(iVar5,param_2 * 0xac + param_1 + 0xd0,0xac);
    iVar1 = param_1 + 0x6cfc;
    iVar2 = iVar1 + param_2 * 0x18;
    iVar4 = iVar1 + param_3 * 0x18;
    uVar8 = *(undefined4 *)(iVar2 + 4);
    uVar9 = *(undefined4 *)(iVar2 + 8);
    uVar6 = *(undefined4 *)(iVar2 + 0xc);
    uVar7 = *(undefined4 *)(iVar2 + 0x10);
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar1 + param_3 * 0x18) = *(undefined4 *)(iVar1 + param_2 * 0x18);
    *(undefined4 *)(iVar4 + 0xc) = uVar6;
    *(undefined4 *)(iVar4 + 0x10) = uVar7;
    *(undefined4 *)(iVar4 + 4) = uVar8;
    *(undefined4 *)(iVar4 + 8) = uVar9;
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    thunk_EXT_FUN_0000f75c(param_1 + 0xf800 + param_3 * 0x80,param_1 + 0xf800 + param_2 * 0x80,0x80)
    ;
    *(undefined4 *)(iVar5 + 0x4c) = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
  }
  return;
}

