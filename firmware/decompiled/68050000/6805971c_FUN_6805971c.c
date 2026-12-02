// FUN_6805971c @ 0x6805971c (76 bytes)

int FUN_6805971c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_14;
  
  if (param_2 != (undefined4 *)0x0) {
    local_14 = param_4;
    iVar2 = FUN_68059bc8(param_1,&local_14,param_3,param_4,param_3);
    if (iVar2 == 0) {
      bVar1 = *(byte *)(local_14 + 4);
      *param_2 = 0;
      iVar3 = DAT_68059b2c + (uint)bVar1 * 100;
      do {
        do {
          uVar4 = *(uint *)(iVar3 + 0x9c);
        } while ((uVar4 & 1) != 0);
        if (*(uint *)(local_14 + 0x2c) != uVar4) {
          *param_2 = 1;
        }
      } while (*(uint *)(iVar3 + 0x9c) != uVar4);
    }
    return iVar2;
  }
  return 1;
}

