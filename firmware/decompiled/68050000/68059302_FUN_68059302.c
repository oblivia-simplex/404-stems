// FUN_68059302 @ 0x68059302 (168 bytes)

int FUN_68059302(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint *local_20;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar1 = 1;
  }
  else {
    local_20 = param_4;
    iVar1 = FUN_68059be8(param_1,&local_20);
    if (iVar1 == 0) {
      iVar4 = DAT_68059604 + (local_20[1] & 0xff) * 100;
      if ((int)((uint)(byte)*local_20 << 0x1e) < 0) {
        iVar1 = 0xd;
      }
      else {
        iVar1 = FUN_68058a9a(local_20[1],param_1);
        if ((iVar1 == 0) && (iVar1 = FUN_6805869a(local_20[1]), iVar1 == 0)) {
          pbVar2 = (byte *)FUN_680589a2(local_20[1]);
          if (pbVar2 == (byte *)0x0) {
            iVar1 = 1;
          }
          else {
            if ((*pbVar2 & 1) == 0) {
              uVar3 = *local_20 & 0xffffffef;
            }
            else {
              uVar3 = *local_20 | 0x10;
            }
            *local_20 = uVar3;
            iVar1 = FUN_68059a6a(local_20,param_2,param_3);
            if (iVar1 == 0) {
              *local_20 = *local_20 | 2;
              local_20[0xb] = *(uint *)(iVar4 + 0x9c);
              return 0;
            }
          }
          FUN_680586b2(local_20[1],1);
        }
      }
    }
  }
  return iVar1;
}

