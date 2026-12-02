// FUN_680867a8 @ 0x680867a8 (180 bytes)

void FUN_680867a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  uVar1 = FUN_6814a7c8(param_2);
  FUN_680a01c8(auStack_30);
  uStack_24 = 0;
  uStack_2d = 5;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(0x20);
  *puVar2 = (char)param_2;
  uVar3 = thunk_EXT_FUN_0000f562(uVar1);
  if (uVar3 < 0x1f) {
    if (uVar3 == 0) {
      iVar5 = 1;
    }
    else {
      thunk_EXT_FUN_0000f64e(puVar2 + 1,uVar1,uVar3);
      iVar5 = uVar3 + 1;
    }
  }
  else {
    thunk_EXT_FUN_0000f64e(puVar2 + 1,uVar1,0x1f);
    iVar5 = 0x20;
  }
  puVar4 = (undefined1 *)thunk_FUN_6809e5d4(iVar5 + 1);
  *puVar4 = 0x35;
  thunk_EXT_FUN_0000f64e(puVar4 + 1,puVar2,iVar5);
  FUN_680a0140(auStack_30,puVar4,iVar5 + 1,0);
  thunk_FUN_680a8768(puVar4);
  FUN_680a00e8(&uStack_20,auStack_30);
  uStack_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  thunk_FUN_680a8768(puVar2);
  FUN_680a86f0(auStack_30);
  return;
}

