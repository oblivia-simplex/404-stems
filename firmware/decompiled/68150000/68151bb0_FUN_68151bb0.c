// FUN_68151bb0 @ 0x68151bb0 (302 bytes)

void FUN_68151bb0(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if ((param_2 < 0xa0) && (param_3 < 0xa0)) {
    iVar3 = param_1 + 0xd0;
    iVar6 = param_2 * 0xac + iVar3;
    thunk_EXT_FUN_0000f75c(param_3 * 0xac + iVar3,iVar6,0xac);
    iVar5 = param_1 + 0x6cfc;
    iVar7 = iVar5 + param_2 * 0x18;
    iVar4 = iVar5 + param_3 * 0x18;
    uVar9 = *(undefined4 *)(iVar7 + 0xc);
    uVar1 = *(undefined4 *)(iVar7 + 0x10);
    uVar2 = *(undefined4 *)(iVar7 + 0x14);
    uVar10 = *(undefined4 *)(iVar7 + 4);
    uVar8 = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(iVar5 + param_3 * 0x18) = *(undefined4 *)(iVar5 + param_2 * 0x18);
    *(undefined4 *)(iVar4 + 4) = uVar10;
    *(undefined4 *)(iVar4 + 8) = uVar8;
    *(undefined4 *)(iVar4 + 0xc) = uVar9;
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
    *(undefined4 *)(iVar4 + 0x14) = uVar2;
    thunk_EXT_FUN_0000f75c(param_1 + 0xf800 + param_3 * 0x80,param_1 + 0xf800 + param_2 * 0x80,0x80)
    ;
    param_1 = param_1 + param_2 * 0x80;
    thunk_EXT_FUN_0000f84a(param_1 + 0xf800,0x40,0xff);
    thunk_EXT_FUN_0000f89e(param_1 + 0xf840,0x40);
    *(undefined4 *)(iVar6 + 4) = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar3 + param_2 * 0xac) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0x7f;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x40) = 10000;
    *(undefined4 *)(iVar6 + 0x44) = 1;
    *(undefined4 *)(iVar6 + 0x48) = 0x40;
    *(undefined4 *)(iVar6 + 0x54) = 2;
    *(undefined4 *)(iVar6 + 0x58) = 0;
    *(undefined4 *)(iVar6 + 0x10) = 1;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(undefined4 *)(iVar6 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 9000;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    *(undefined4 *)(iVar6 + 0x38) = 0;
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 100) = 0;
    *(undefined4 *)(iVar6 + 0x4c) = 0;
    *(undefined4 *)(iVar6 + 0x50) = 1;
    *(undefined4 *)(iVar6 + 0x5c) = 100;
    *(undefined4 *)(iVar6 + 0x60) = 0;
    thunk_EXT_FUN_0000f89e(iVar6 + 0x68,0x44);
    *(undefined4 *)(iVar6 + 0x7c) = 0;
    *(undefined4 *)(iVar6 + 0x6c) = 9000;
    *(undefined4 *)(iVar6 + 0x70) = 0;
    *(undefined4 *)(iVar6 + 0x74) = 1;
    *(undefined4 *)(iVar6 + 0x78) = 0;
    *(undefined4 *)(iVar6 + 0x84) = 100;
    *(undefined4 *)(iVar5 + param_2 * 0x18) = 0x20202020;
    *(undefined4 *)(iVar7 + 4) = 0x20202020;
    *(undefined4 *)(iVar7 + 8) = 0x20202020;
    *(undefined4 *)(iVar7 + 0xc) = 0x20202020;
    *(undefined4 *)(iVar7 + 0x10) = 0x20202020;
    *(undefined4 *)(iVar7 + 0x13) = 0x20202020;
    *(undefined1 *)(iVar7 + 0x17) = 0;
  }
  return;
}

