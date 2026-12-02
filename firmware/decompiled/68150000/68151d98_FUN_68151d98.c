// FUN_68151d98 @ 0x68151d98 (228 bytes)

void FUN_68151d98(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_168 [128];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [172];
  
  if ((param_2 < 0xa0) && (param_3 < 0xa0)) {
    iVar7 = param_3 * 0xac + param_1 + 0xd0;
    thunk_EXT_FUN_0000f75c(auStack_d0,iVar7,0xac);
    iVar5 = param_1 + 0x6cfc;
    iVar6 = iVar5 + param_3 * 0x18;
    uStack_e8 = *(undefined4 *)(iVar5 + param_3 * 0x18);
    uStack_e4 = *(undefined4 *)(iVar6 + 4);
    uStack_e0 = *(undefined4 *)(iVar6 + 8);
    uStack_dc = *(undefined4 *)(iVar6 + 0xc);
    uStack_d8 = *(undefined4 *)(iVar6 + 0x10);
    uStack_d4 = *(undefined4 *)(iVar6 + 0x14);
    iVar1 = param_1 + 0xf800 + param_3 * 0x80;
    thunk_EXT_FUN_0000f75c(auStack_168,iVar1,0x80);
    iVar8 = param_2 * 0xac + param_1 + 0xd0;
    thunk_EXT_FUN_0000f75c(iVar7,iVar8,0xac);
    iVar7 = iVar5 + param_2 * 0x18;
    uVar10 = *(undefined4 *)(iVar7 + 4);
    uVar2 = *(undefined4 *)(iVar7 + 8);
    uVar3 = *(undefined4 *)(iVar7 + 0xc);
    uVar4 = *(undefined4 *)(iVar7 + 0x10);
    uVar9 = *(undefined4 *)(iVar7 + 0x14);
    *(undefined4 *)(iVar5 + param_3 * 0x18) = *(undefined4 *)(iVar5 + param_2 * 0x18);
    *(undefined4 *)(iVar6 + 4) = uVar10;
    *(undefined4 *)(iVar6 + 8) = uVar2;
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    *(undefined4 *)(iVar6 + 0x10) = uVar4;
    *(undefined4 *)(iVar6 + 0x14) = uVar9;
    thunk_EXT_FUN_0000f75c(iVar8,auStack_d0,0xac);
    *(undefined4 *)(iVar5 + param_2 * 0x18) = uStack_e8;
    *(undefined4 *)(iVar7 + 4) = uStack_e4;
    *(undefined4 *)(iVar7 + 8) = uStack_e0;
    *(undefined4 *)(iVar7 + 0xc) = uStack_dc;
    *(undefined4 *)(iVar7 + 0x10) = uStack_d8;
    *(undefined4 *)(iVar7 + 0x14) = uStack_d4;
    iVar5 = param_1 + 0xf800 + param_2 * 0x80;
    thunk_EXT_FUN_0000f75c(iVar1,iVar5,0x80);
    thunk_EXT_FUN_0000f75c(iVar5,auStack_168,0x80);
  }
  return;
}

