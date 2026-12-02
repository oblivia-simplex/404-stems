// FUN_67fd83c8 @ 0x67fd83c8 (8 bytes)

/* WARNING: Removing unreachable block (ram,0x67fda4f0) */
/* WARNING: Removing unreachable block (ram,0x67fda4f2) */
/* WARNING: Removing unreachable block (ram,0x67fda4fa) */

int FUN_67fd83c8(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 6;
  }
  pcVar1 = (char *)(param_1 + (param_2 & 0xf) * 0x18 + 0x1c);
  if (*pcVar1 != '\0') {
    return 2;
  }
  FUN_68084168(&uStack_1c);
  *pcVar1 = '\x01';
  thunk_EXT_FUN_000047e2(uStack_1c);
  if (param_4 != 0) {
    FUN_67fdb570(param_3,param_4);
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))
                    (*(undefined4 *)(param_1 + 8),param_2 & 0xf,param_3,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_68084168(&uStack_1c);
  *pcVar1 = '\0';
  thunk_EXT_FUN_000047e2(uStack_1c);
  return iVar2;
}

