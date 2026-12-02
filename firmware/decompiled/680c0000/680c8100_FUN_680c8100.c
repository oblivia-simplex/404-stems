// FUN_680c8100 @ 0x680c8100 (140 bytes)

undefined4 FUN_680c8100(int param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 auStack_30 [32];
  
  cVar1 = *(char *)(param_1 + param_2 + 0x38);
  cVar4 = cVar1 + '\x01';
  if (2 < (byte)(cVar1 + 1U)) {
    cVar4 = '\0';
  }
  *(char *)(param_1 + param_2 + 0x38) = cVar4;
  if (param_2 < 0x10) {
    uVar3 = *(undefined4 *)(param_1 + 0xb8);
  }
  else {
    if (param_2 == 0x13) {
      puVar2 = (undefined4 *)FUN_680a88b8(4);
      *puVar2 = 0x20fe01;
      FUN_6809eeb0(puVar2,4);
      FUN_680a88f8(puVar2);
      uRam80249a64 = 0xffffffff;
                    /* "LED Chk:%s" */
      thunk_EXT_FUN_0000e680(auStack_30,s_LED_Chk__s_802411a9,param_1 + 0xe3);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x18,auStack_30);
      return 0;
    }
    uVar3 = 0xff;
  }
  FUN_6809a3d0((int)(short)param_2,(int)cVar4,uVar3);
  return 0;
}

