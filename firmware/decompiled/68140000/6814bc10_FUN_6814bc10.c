// FUN_6814bc10 @ 0x6814bc10 (248 bytes)

void FUN_6814bc10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  while( true ) {
    iVar4 = param_1 + 0xf800 + iVar3;
    iVar2 = param_1 + 0x1493c + iVar3;
    uVar5 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar2 + -0xbc) = *(undefined4 *)(param_1 + 0xf800 + iVar3);
    uVar1 = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar2 + -0xb8) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(iVar2 + -0xb4) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(iVar2 + -0xb0) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(iVar2 + -0xac) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar2 + -0xa8) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar2 + -0xa4) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar2 + -0xa0) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(iVar2 + -0x9c) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)(iVar2 + -0x98) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(iVar2 + -0x94) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(iVar2 + -0x90) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(iVar2 + -0x8c) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x38);
    *(undefined4 *)(iVar2 + -0x88) = uVar5;
    *(undefined4 *)(iVar2 + -0x84) = uVar1;
    *(undefined4 *)(iVar2 + -0x80) = *(undefined4 *)(iVar4 + 0x3c);
    if (iVar3 == 0x5000) break;
    uVar5 = *(undefined4 *)(iVar4 + 0x84);
    *(undefined4 *)(iVar2 + -0x3c) = *(undefined4 *)(iVar4 + 0x80);
    uVar1 = *(undefined4 *)(iVar4 + 0x88);
    *(undefined4 *)(iVar2 + -0x38) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x8c);
    *(undefined4 *)(iVar2 + -0x34) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x90);
    *(undefined4 *)(iVar2 + -0x30) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x94);
    *(undefined4 *)(iVar2 + -0x2c) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x98);
    *(undefined4 *)(iVar2 + -0x28) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0x9c);
    *(undefined4 *)(iVar2 + -0x24) = uVar1;
    *(undefined4 *)(iVar2 + -0x20) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0xa4);
    *(undefined4 *)(iVar2 + -0x1c) = *(undefined4 *)(iVar4 + 0xa0);
    uVar1 = *(undefined4 *)(iVar4 + 0xa8);
    *(undefined4 *)(iVar2 + -0x18) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0xac);
    *(undefined4 *)(iVar2 + -0x14) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0xb0);
    *(undefined4 *)(iVar2 + -0x10) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0xb4);
    *(undefined4 *)(iVar2 + -0xc) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0xb8);
    *(undefined4 *)(iVar2 + -8) = uVar5;
    uVar5 = *(undefined4 *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(param_1 + 0x1493c + iVar3) = uVar5;
    iVar3 = iVar3 + 0x100;
  }
  return;
}

