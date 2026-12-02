// FUN_6807ba14 @ 0x6807ba14 (88 bytes)

void FUN_6807ba14(undefined4 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)*param_1;
  puVar3 = param_3;
  if (param_1[2] == 1) {
    for (; (param_2 != 0 && ((char)*puVar4 != '\0')); puVar4 = (ushort *)((int)puVar4 + 1)) {
      uVar1 = FUN_6807f36c();
      param_2 = param_2 - 1 & 0xffff;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    for (; param_2 != 0; param_2 = param_2 - 1 & 0xffff) {
      uVar2 = *puVar4;
      if (uVar2 == 0) break;
      if (uVar2 - 0x61 < 0x1a) {
        uVar2 = uVar2 - 0x20;
      }
      *param_3 = (char)uVar2;
      param_3[1] = (char)(uVar2 >> 8);
      param_3 = param_3 + 2;
      puVar4 = puVar4 + 1;
    }
    puVar3 = param_3 + 1;
    *param_3 = 0;
  }
  *puVar3 = 0;
  return;
}

