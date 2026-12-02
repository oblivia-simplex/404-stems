// FUN_68144400 @ 0x68144400 (198 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_68144400(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  
  puVar3 = *(undefined1 **)(param_1 + 0x48);
  if ((int)puVar3 < 0) {
    return puVar3;
  }
  if (*(char *)(param_1 + 0x39) == '\x01') {
    FUN_680a4698();
    FUN_680a47c8();
    *(undefined1 *)(param_1 + 0x24e) = 0;
    FUN_680a47b8();
    iVar4 = FUN_6809b198(0x82e0ebbc,3);
    puVar1 = (undefined4 *)(param_1 + 0x50);
    *puVar1 = 0x5f2f3a42;
    *(bool *)(param_1 + 0x3b) = iVar4 != 0;
    *(undefined4 *)(param_1 + 0x54) = 0x2e636572;
    *(undefined4 *)(param_1 + 0x58) = 0x6e6962;
    FUN_6809ee28(puVar1);
    FUN_680a4798(puVar1);
    iVar4 = FUN_680a4720(puVar1,0x601,0);
    *(int *)(param_1 + 0x48) = iVar4;
    if (iVar4 < 0) {
      *(undefined1 *)(param_1 + 0x39) = 0;
      *(undefined4 *)(param_1 + 0x25c) = 0;
      _DAT_80591db8 = 0;
      return &DAT_80591d60;
    }
    (**(code **)**(undefined4 **)(param_1 + 0x254))
              (*(undefined4 **)(param_1 + 0x254),iVar4,*(undefined1 *)(param_1 + 0x3b),
               *(undefined1 *)(param_1 + 0x3a));
    cVar2 = *(char *)(param_1 + 0x3a);
    FUN_680a47c8();
    FUN_68006d90();
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0x24e) = 1;
    }
    iVar4 = thunk_EXT_FUN_00004814();
    return (undefined1 *)(uint)(iVar4 == 0);
  }
  return puVar3;
}

