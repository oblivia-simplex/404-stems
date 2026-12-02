// FUN_68038488 @ 0x68038488 (434 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68038488(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  func_0x68091ca0(param_1,8,0);
  iVar5 = 1;
  func_0x68091ca0(param_1,0x10,1);
  func_0x68091ca0(param_1,0x20,2);
  func_0x68091ca0(param_1,0x40,3);
  func_0x68091ca0(param_1,0x80,4);
  func_0x68091ca0(param_1,0x100,5);
  func_0x68091ca0(param_1,0x800,6);
  func_0x68091ca0(param_1,0x1000,7);
  func_0x68091ca0(param_1,0x2000,8);
  func_0x68091ca0(param_1,0x4000,9);
  func_0x68091ca0(param_1,0x8000,10);
  func_0x68091ca0(param_1,0x200,0xb);
  func_0x68091c90(param_1);
  puVar1 = (undefined4 *)FUN_6809e5d4(0x20);
  *puVar1 = 0xfa;
  puVar1[1] = 0x40;
  puVar2 = (undefined4 *)FUN_6809e5d4(0x14);
  *puVar2 = 0;
  puVar2[3] = 0;
  uVar3 = thunk_FUN_6809e5d4(0x80);
  puVar2[1] = uVar3;
  puVar2[2] = 0;
  thunk_EXT_FUN_0000f85a(uVar3,0x80);
  *(undefined1 *)(puVar2 + 4) = 0;
  puVar1[4] = puVar2;
  puVar1[3] = puVar1[4];
  puVar1[2] = puVar1[3];
  puVar1[6] = 0;
  puVar1[5] = puVar1[6];
  *(undefined1 *)(puVar1 + 7) = 0;
  do {
    puVar4 = (undefined4 *)FUN_6809e5d4(0x14);
    puVar4[3] = iVar5;
    uVar3 = thunk_FUN_6809e5d4(0x80);
    puVar4[1] = uVar3;
    puVar4[2] = 0;
    thunk_EXT_FUN_0000f85a(uVar3,0x80);
    iVar5 = iVar5 + 1;
    *puVar2 = puVar4;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar2 = puVar4;
  } while (iVar5 != 0xfa);
  *puVar4 = puVar1[2];
  _DAT_80592214 = puVar1;
  puVar1 = (undefined4 *)FUN_6809e5d4(0x20);
  *puVar1 = 0xfa;
  puVar1[1] = 0x40;
  puVar2 = (undefined4 *)FUN_6809e5d4(0x14);
  *puVar2 = 0;
  puVar2[3] = 0;
  uVar3 = thunk_FUN_6809e5d4(0x80);
  puVar2[1] = uVar3;
  puVar2[2] = 0;
  thunk_EXT_FUN_0000f85a(uVar3,0x80);
  *(undefined1 *)(puVar2 + 4) = 0;
  iVar5 = 1;
  puVar1[4] = puVar2;
  puVar1[3] = puVar1[4];
  puVar1[2] = puVar1[3];
  puVar1[6] = 0;
  puVar1[5] = puVar1[6];
  *(undefined1 *)(puVar1 + 7) = 0;
  do {
    puVar4 = (undefined4 *)FUN_6809e5d4(0x14);
    puVar4[3] = iVar5;
    uVar3 = thunk_FUN_6809e5d4(0x80);
    puVar4[1] = uVar3;
    puVar4[2] = 0;
    thunk_EXT_FUN_0000f85a(uVar3,0x80);
    iVar5 = iVar5 + 1;
    *puVar2 = puVar4;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar2 = puVar4;
  } while (iVar5 != 0xfa);
  *puVar4 = puVar1[2];
  _DAT_80592218 = puVar1;
  return;
}

