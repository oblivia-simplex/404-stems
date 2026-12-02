// FUN_68083c18 @ 0x68083c18 (260 bytes)

undefined4 FUN_68083c18(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_1c;
  undefined4 uStack_18;
  char local_14;
  
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return 3;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 1;
  }
  uVar1 = (uint)*(byte *)(param_2 + 2);
  if (uVar1 == 0x17) {
    uVar3 = 8;
  }
  else {
    if (uVar1 != 0x16) {
      if (uVar1 == 0x10) {
        *(undefined1 *)(param_1 + 0x77) = 1;
        if (*(int *)(param_1 + 0xc) != 0) {
          (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0xe,0);
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x10);
        }
        *(undefined1 *)(param_1 + 0x76) = 2;
        *(undefined1 *)(param_1 + 0x74) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined1 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined1 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined1 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined1 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined1 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined1 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined1 *)(param_1 + 0x70) = 0;
        (*UNRECOVERED_JUMPTABLE)(param_1,1,0);
        *(undefined1 *)(param_1 + 0x77) = 0;
        return 0;
      }
      if (3 < (uVar1 & 0xf)) {
        return 1;
      }
      iVar2 = param_1 + ((uVar1 & 0xf) << 1 | (uint)(*(byte *)(param_2 + 2) >> 7)) * 0xc;
      UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x14);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return 1;
      }
      local_14 = *(char *)((int)param_2 + 9);
      local_1c = *param_2;
      uStack_18 = param_2[1];
      if (local_14 == '\0') {
        puVar4 = (undefined1 *)(iVar2 + 0x1c);
      }
      else {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        puVar4 = (undefined1 *)(param_1 + 0x28);
      }
      *puVar4 = 0;
      uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,&local_1c,*(undefined4 *)(iVar2 + 0x18));
      return uVar3;
    }
    uVar3 = 7;
  }
                    /* WARNING: Could not recover jumptable at 0x68083cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,uVar3,0);
  return uVar3;
}

