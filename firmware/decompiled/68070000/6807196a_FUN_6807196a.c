// FUN_6807196a @ 0x6807196a (200 bytes)

undefined4 FUN_6807196a(byte *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_28;
  int local_24;
  
  local_28 = 0;
  local_24 = param_4;
  iVar1 = FUN_68079a72(&local_28);
  iVar2 = FUN_68070d44(param_1);
  uVar5 = 10;
  if (((iVar2 != 0) && (param_2 != (undefined4 *)0x0)) &&
     (iVar2 = FUN_68072e3e(param_1), iVar2 != 0)) {
    iVar3 = iVar2 + 0xaa090;
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = local_28;
    FUN_68079670(iVar2,&local_24);
    if (local_24 == 0) {
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar3);
      uVar5 = 9;
    }
    else {
      if (((param_1 != (byte *)0x0) && (*(byte **)(param_1 + 4) != (byte *)0x0)) &&
         (((*param_1 & 1) != 0 && ((~**(byte **)(param_1 + 4) & 3) == 0)))) {
        iVar4 = FUN_6806e0d4(param_1);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar1 + 0x11e8) = 0x31;
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(iVar3);
          return 0x31;
        }
        *param_2 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3);
        return 0;
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar3);
      uVar5 = 0x26;
    }
  }
  *(undefined4 *)(iVar1 + 0x11e8) = uVar5;
  return uVar5;
}

