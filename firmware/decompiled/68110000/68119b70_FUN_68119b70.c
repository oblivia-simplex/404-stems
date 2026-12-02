// FUN_68119b70 @ 0x68119b70 (34 bytes)

void FUN_68119b70(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_2c [3];
  undefined1 uStack_29;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  FUN_68083b58(0x82e024f4);
  iVar1 = FUN_680a6c50(0x80249734);
  if (iVar1 == param_2) {
    puVar2 = (undefined2 *)thunk_FUN_6809e5d4(0x92);
    *puVar2 = (short)param_2;
    thunk_EXT_FUN_0000f64e(puVar2 + 1,0x82e2cd30,0x90);
    FUN_680a01c8(auStack_2c);
    uStack_20 = 0;
    uStack_29 = 5;
    puVar3 = (undefined1 *)thunk_FUN_6809e5d4(0x93);
    *puVar3 = 0x7d;
    thunk_EXT_FUN_0000f64e(puVar3 + 1,puVar2,0x92);
    FUN_680a0140(auStack_2c,puVar3,0x93,0);
    thunk_FUN_680a8768(puVar3);
    FUN_680a00e8(&uStack_1c,auStack_2c);
    uStack_1b = 0xe0;
    FUN_680a0100(0x80d4c5b0,&uStack_1c);
    FUN_680a86f0(&uStack_1c);
    uVar4 = thunk_EXT_FUN_0000e668(s_ReplyPrmStructProject_B__680f70cc);
    FUN_680867a8(uVar4,0);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,1);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,2);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,3);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,4);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,5);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,6);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,7);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,8);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,9);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,10);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,0xb);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,0xc);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,0xd);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,0xe);
    uVar4 = thunk_EXT_FUN_0000408c(0x14);
    FUN_680867a8(uVar4,0xf);
    thunk_EXT_FUN_0000408c(0x14);
    FUN_680a86f0(auStack_2c);
    thunk_FUN_680a8768(puVar2);
    return;
  }
  FUN_680a01c8(auStack_2c);
  uStack_20 = 0;
  uStack_29 = 5;
  puVar2 = (undefined2 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar2 = (char)param_2;
  *(char *)((int)puVar2 + 1) = (char)((uint)param_2 >> 8);
  *(undefined1 *)(puVar2 + 1) = 1;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(4);
  *puVar3 = 0x7d;
  *(undefined2 *)(puVar3 + 1) = *puVar2;
  puVar3[3] = *(undefined1 *)(puVar2 + 1);
  FUN_680a0140(auStack_2c,puVar3,4,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680a00e8(&uStack_1c,auStack_2c);
  uStack_1b = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_1c);
  FUN_680a86f0(&uStack_1c);
  thunk_EXT_FUN_0000e668(s_ReplyPrmStructProject_A__680f70b0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a86f0(auStack_2c);
  return;
}

