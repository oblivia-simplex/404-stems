// FUN_680f6c90 @ 0x680f6c90 (278 bytes)

void FUN_680f6c90(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_38 [3];
  undefined1 local_35;
  undefined4 local_2c;
  undefined1 uStack_28;
  undefined1 local_27;
  
  uVar6 = param_8 + 0x16U & 0xfffffff8;
  puVar1 = (undefined2 *)thunk_FUN_6809e5d4(uVar6);
  if (uVar6 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
    *puVar1 = param_2;
    if (2 < uVar6) {
      uVar4 = 3;
      *(undefined1 *)(puVar1 + 1) = param_3;
    }
  }
  uVar5 = uVar4 + 4;
  if (uVar5 <= uVar6) {
    uVar2 = uVar4 + 8;
    *(undefined4 *)((int)puVar1 + uVar4) = param_4;
    uVar4 = uVar5;
    uVar5 = uVar2;
  }
  uVar2 = uVar5;
  if (uVar5 <= uVar6) {
    *(undefined4 *)((int)puVar1 + uVar4) = param_5;
    uVar2 = uVar5 + 4;
    uVar4 = uVar5;
  }
  if (uVar2 <= uVar6) {
    *(undefined4 *)((int)puVar1 + uVar4) = param_6;
    uVar4 = uVar2;
  }
  if ((param_8 != 0) && (uVar4 + param_8 <= uVar6)) {
    thunk_EXT_FUN_0000f64e((int)puVar1 + uVar4,param_7,param_8);
    uVar4 = uVar4 + param_8;
  }
  FUN_680a01c8(auStack_38);
  uVar6 = uVar4 + 1;
  local_2c = 0;
  local_35 = 5;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(uVar6);
  *puVar3 = 0x1c;
  if (1 < uVar6) {
    thunk_EXT_FUN_0000f64e(puVar3 + 1,puVar1,uVar4);
  }
  FUN_680a0140(auStack_38,puVar3,uVar6,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680a00e8(&uStack_28,auStack_38);
  local_27 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_28);
  FUN_680a86f0(&uStack_28);
  FUN_680a86f0(auStack_38);
  thunk_FUN_680a8768(puVar1);
  return;
}

