// FUN_680e0ae8 @ 0x680e0ae8 (118 bytes)

void FUN_680e0ae8(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined1 auStack_20 [12];
  undefined4 local_14;
  
  iVar2 = FUN_68083bd0(param_2);
  if (iVar2 != 0) {
    pbVar3 = (byte *)FUN_68083bb8(param_2);
    bVar1 = *pbVar3;
    FUN_681084c8(auStack_20,param_2);
    local_14 = *(undefined4 *)(param_2 + 0xc);
    iVar2 = FUN_68083bd0(param_2);
    if ((iVar2 == 0) || (pcVar4 = (char *)FUN_68083bb8(param_2), -1 < *pcVar4)) {
      iVar2 = FUN_68083bd0(param_2);
      if ((iVar2 != 0) && (pcVar4 = (char *)FUN_68083bb8(param_2), -1 < *pcVar4)) {
        FUN_680e19b8(param_1,bVar1 & 0x7f,auStack_20);
      }
    }
    else {
      FUN_680e0b60(param_1,bVar1 & 0x7f,auStack_20);
    }
    FUN_680a86f0(auStack_20);
  }
  return;
}

