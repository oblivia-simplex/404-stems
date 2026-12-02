// FUN_67ff870a @ 0x67ff870a (114 bytes)

undefined4 FUN_67ff870a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;
  
  if (param_1 == 0) {
    return 10;
  }
  *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) & 0xffff7fbf;
  local_18 = 0;
  local_14 = param_4;
  iVar1 = FUN_68059768(*(undefined4 *)(param_1 + 0xaa114),&local_18);
  if (iVar1 == 0) {
    if (local_18 == 1) {
      *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) | 0x40;
    }
    local_14 = 0;
    iVar1 = FUN_68059788(*(undefined4 *)(param_1 + 0xaa114),&local_14);
    if (iVar1 == 0) {
      if (local_14 == 1) {
        *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) | 0x8000;
      }
      return 0;
    }
  }
  uVar2 = FUN_67ff8144(param_1);
  return uVar2;
}

