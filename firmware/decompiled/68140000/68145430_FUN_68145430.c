// FUN_68145430 @ 0x68145430 (312 bytes)

void FUN_68145430(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  *(undefined4 *)(param_1 + 0x250) = 0;
  if (*(char *)(param_1 + 0x39) == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x6814544e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x254) + 0x4c))();
    return;
  }
  puVar5 = &DAT_82fe5130;
  if (param_2 == 0) {
    puVar5 = &DAT_82fe4f08;
  }
  *(bool *)(param_1 + 0x38) = param_2 != 0;
  *(undefined1 **)(param_1 + 0x254) = puVar5;
  if (*(char *)(param_1 + 0x39) == '\0') {
    uVar3 = FUN_6809b198(0x82e0ebbc,7);
    puVar1 = (undefined4 *)(param_1 + 0x50);
    *(undefined1 *)puVar1 = 0;
    *(undefined1 *)(param_1 + 600) = uVar3;
    *(undefined4 *)(param_1 + 0x40) = 0x2bfdb;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x3c) = 1;
    iVar4 = FUN_6809b198(0x82e0ebbc,3);
    *(bool *)(param_1 + 0x3b) = iVar4 != 0;
    iVar4 = FUN_6809b198(0x82e0ebbc,6);
    *(bool *)(param_1 + 0x3a) = iVar4 != 0;
    iVar4 = FUN_6809ef98(0x82e01144,0x27,0);
    *(bool *)(param_1 + 0x3a) = iVar4 == 0;
    *puVar1 = 0x5f2f3a42;
    *(undefined4 *)(param_1 + 0x54) = 0x2e636572;
    *(undefined4 *)(param_1 + 0x58) = 0x6e6962;
    FUN_6809ee28(puVar1);
    FUN_680a4798(puVar1);
    iVar4 = FUN_680a4720(puVar1,0x601,0);
    *(int *)(param_1 + 0x48) = iVar4;
    if (iVar4 < 0) {
      return;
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
    FUN_680a47b8();
    *(undefined1 *)(param_1 + 0x39) = 1;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    FUN_6805c5b0();
    return;
  }
  return;
}

