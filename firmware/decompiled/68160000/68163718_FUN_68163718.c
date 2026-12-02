// FUN_68163718 @ 0x68163718 (62 bytes)

undefined4 FUN_68163718(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = (char)param_2;
  if (param_2 == 0) {
    iVar1 = FUN_680a8728(0x587c);
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 != 0) {
      uVar2 = (*(code *)0x801a2e01)(param_1);
      FUN_680a8768(*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
      return uVar2;
    }
  }
  return 0xffffffff;
}

