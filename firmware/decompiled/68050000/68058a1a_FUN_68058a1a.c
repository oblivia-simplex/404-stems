// FUN_68058a1a @ 0x68058a1a (52 bytes)

int FUN_68058a1a(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_14;
  
  if (param_2 != (undefined4 *)0x0) {
    local_14 = param_4;
    iVar1 = FUN_68058c3e(param_1,&local_14,param_3,param_4,param_3);
    if (iVar1 == 0) {
      uVar2 = 0;
      do {
        do {
          uVar3 = *(uint *)(local_14 + 0x58);
        } while ((uVar3 & 1) != 0);
        if (*(uint *)(local_14 + 0x5c) != uVar3) {
          uVar2 = 1;
        }
      } while (*(uint *)(local_14 + 0x58) != uVar3);
      *param_2 = uVar2;
    }
    return iVar1;
  }
  return 1;
}

