// FUN_680f72a8 @ 0x680f72a8 (318 bytes)

void FUN_680f72a8(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4,uint param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_34 [3];
  undefined1 uStack_31;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  FUN_680a01c8(auStack_34);
  uStack_28 = 0;
  uStack_31 = 5;
  puVar1 = (undefined1 *)thunk_FUN_6809e5d4(0x20);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = (char)param_5;
  if ((int)param_5 < 1) {
    uVar6 = 3;
  }
  else {
    uVar2 = param_5 & 3;
    if (param_5 - 1 < 3) {
      uVar6 = 3;
      uVar4 = 0;
    }
    else {
      uVar6 = 3;
      uVar4 = 0;
      do {
        if (uVar6 + 1 < 0x21) {
          puVar1[uVar6] = *(undefined1 *)(param_4 + uVar4);
          uVar5 = uVar6 + 2;
          uVar6 = uVar6 + 1;
        }
        else {
          uVar5 = uVar6 + 1;
        }
        if (uVar5 < 0x21) {
          puVar1[uVar6] = *(undefined1 *)(param_4 + uVar4 + 1);
          uVar6 = uVar5;
        }
        if (uVar6 + 1 < 0x21) {
          puVar1[uVar6] = *(undefined1 *)(param_4 + uVar4 + 2);
          uVar6 = uVar6 + 1;
        }
        if (uVar6 + 1 < 0x21) {
          puVar1[uVar6] = *(undefined1 *)(param_4 + uVar4 + 3);
          uVar6 = uVar6 + 1;
        }
        uVar4 = uVar4 + 4;
      } while ((param_5 & 0xfffffffc) != uVar4);
    }
    if (uVar2 != 0) {
      if (uVar6 + 1 < 0x21) {
        puVar1[uVar6] = *(undefined1 *)(param_4 + uVar4);
        uVar6 = uVar6 + 1;
      }
      if (uVar2 != 1) {
        if (uVar6 + 1 < 0x21) {
          puVar1[uVar6] = *(undefined1 *)(param_4 + uVar4 + 1);
          uVar6 = uVar6 + 1;
        }
        if ((uVar2 != 2) && (uVar6 + 1 < 0x21)) {
          puVar1[uVar6] = *(undefined1 *)(param_4 + uVar4 + 2);
          uVar6 = uVar6 + 1;
        }
      }
    }
  }
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(uVar6 + 1);
  *puVar3 = 0x37;
  if (uVar6 != 0) {
    thunk_EXT_FUN_0000f64e(puVar3 + 1,puVar1,uVar6);
  }
  FUN_680a0140(auStack_34,puVar3,uVar6 + 1,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680a00e8(&uStack_24,auStack_34);
  uStack_23 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_24);
  FUN_680a86f0(&uStack_24);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_34);
  return;
}

