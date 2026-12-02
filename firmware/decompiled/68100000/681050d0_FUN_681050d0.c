// FUN_681050d0 @ 0x681050d0 (224 bytes)

bool FUN_681050d0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined1 auStack_98 [88];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  
  uVar2 = param_4 + 0x1f8;
  uVar5 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
          param_3 >> 0x18;
  uVar2 = uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
          uVar2 >> 0x18;
  local_2c = 0x10000000;
  local_30 = 0x80bb0000;
  local_28 = uVar5;
  local_24 = uVar2;
  FUN_68085e48(auStack_98);
  FUN_68086000(auStack_98,&local_24,4);
  FUN_68086000(auStack_98,&local_30,4);
  FUN_68086000(auStack_98,&local_28,4);
  FUN_68086000(auStack_98,&local_2c,4);
  FUN_68085e78(&local_40,auStack_98);
  iVar3 = FUN_680a4738(param_2,extraout_r1,0,0,0);
  if (iVar3 != 0) {
    return false;
  }
  puVar4 = (undefined4 *)FUN_680a8728(0x200);
  puVar4[3] = uVar5;
  puVar4[4] = 0x10000000;
  iVar3 = 0x30;
  *puVar4 = 0x56574652;
  puVar4[1] = uVar2;
  puVar4[2] = 0x80bb0000;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = local_40;
  puVar4[9] = uStack_3c;
  puVar4[10] = local_38;
  puVar4[0xb] = local_34;
  do {
    uVar1 = FUN_681461c0();
    *(undefined1 *)((int)puVar4 + iVar3) = uVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x200);
  iVar3 = FUN_680a3478(param_2,puVar4,0x200);
  FUN_680a8768(puVar4);
  return iVar3 == 0x200;
}

