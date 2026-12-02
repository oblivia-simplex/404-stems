// FUN_68054056 @ 0x68054056 (88 bytes)

int FUN_68054056(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int local_18;
  uint local_14;
  
  puVar1 = DAT_680540b0;
  *param_2 = 0;
  if (puVar1[1] == 0) {
    local_18 = param_3;
    local_14 = param_4;
    iVar2 = FUN_68053e64(param_1,&local_18,&local_14);
    if (iVar2 == 0) {
      *puVar1 = *(undefined4 *)(local_18 + 0x10);
      puVar1[1] = local_18;
      *param_2 = local_14 & 0xff | (uint)*(ushort *)(puVar1 + (local_14 & 0xffff) * 6 + 8) << 0x10 |
                 0x500;
      return 0;
    }
  }
  else {
    iVar2 = 0x10;
  }
  return iVar2;
}

