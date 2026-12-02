// FUN_680f7510 @ 0x680f7510 (176 bytes)

void FUN_680f7510(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 auStack_34 [3];
  undefined1 uStack_31;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  uVar1 = FUN_6814a780(param_2);
  FUN_680a01c8(auStack_34);
  uStack_28 = 0;
  uStack_31 = 5;
  puVar2 = (undefined2 *)thunk_FUN_6809e5d4(0x20);
  *puVar2 = (short)param_2;
  iVar3 = thunk_EXT_FUN_0000f562(uVar1);
  uVar5 = 2;
  if ((iVar3 != 0) && (iVar3 + 2U < 0x21)) {
    thunk_EXT_FUN_0000f64e(puVar2 + 1,uVar1,iVar3);
    uVar5 = iVar3 + 2U;
  }
  puVar4 = (undefined1 *)thunk_FUN_6809e5d4(uVar5 + 1);
  *puVar4 = 2;
  if (uVar5 != 0) {
    thunk_EXT_FUN_0000f64e(puVar4 + 1,puVar2,uVar5);
  }
  FUN_680a0140(auStack_34,puVar4,uVar5 + 1,0);
  thunk_FUN_680a8768(puVar4);
  FUN_680a00e8(&uStack_24,auStack_34);
  uStack_23 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_24);
  FUN_680a86f0(&uStack_24);
  thunk_FUN_680a8768(puVar2);
  FUN_680a86f0(auStack_34);
  return;
}

