// FUN_680593aa @ 0x680593aa (98 bytes)

int FUN_680593aa(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *local_18;
  
  local_18 = param_4;
  iVar1 = FUN_68059be8(param_1,&local_18);
  if (iVar1 == 0) {
    if ((int)((uint)(byte)*local_18 << 0x1e) < 0) {
      iVar3 = DAT_68059604 + (local_18[1] & 0xff) * 100;
      iVar1 = FUN_68058a9a(local_18[1],param_1);
      if ((iVar1 == 0) &&
         ((iVar1 = FUN_680586b2(local_18[1],param_2), iVar1 == 0 || (param_2 == 1)))) {
        uVar2 = *local_18;
        *local_18 = uVar2 & 0xfffffffd;
        local_18[0xb] = *(uint *)(iVar3 + 0x9c);
        *local_18 = uVar2 & 0xffffffed;
        return 0;
      }
    }
    else {
      iVar1 = 0xe;
    }
  }
  return iVar1;
}

