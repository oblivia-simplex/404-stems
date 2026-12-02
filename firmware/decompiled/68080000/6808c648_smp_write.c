// smp_write @ 0x6808c648 (246 bytes)
// Writes .SMP (RFWV) files

/* WARNING: Type propagation algorithm not settling */
/* Writes .SMP (RFWV) files */

bool smp_write(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auStack_9c [88];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34 [3];
  undefined4 local_28;
  
  local_28 = 48000;
  local_34[1] = 0x10;
  local_34[0] = param_4 + 0x1f8;
  local_34[2] = param_3;
  puVar2 = (undefined4 *)FUN_680a8728(0x200);
  *puVar2 = 0x56574652;
  uVar3 = thunk_EXT_FUN_0001ba94(local_34);
  puVar2[1] = uVar3;
  uVar3 = thunk_EXT_FUN_0001ba94(&local_28);
  puVar2[2] = uVar3;
  uVar3 = thunk_EXT_FUN_0001ba94(local_34 + 2);
  puVar2[3] = uVar3;
  uVar6 = thunk_EXT_FUN_0001ba94(local_34 + 1);
  bVar5 = false;
  puVar2[4] = (int)uVar6;
  lVar7 = FUN_680a4738(param_2,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
  if (lVar7 == 0) {
    FUN_68085e48(auStack_9c);
    FUN_68086000(auStack_9c,puVar2 + 1,4);
    FUN_68086000(auStack_9c,puVar2 + 2,4);
    FUN_68086000(auStack_9c,puVar2 + 3,4);
    FUN_68086000(auStack_9c,puVar2 + 4,4);
    FUN_68085e78(&local_44,auStack_9c);
    iVar4 = 0x30;
    puVar2[7] = 0;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[8] = local_44;
    puVar2[9] = uStack_40;
    puVar2[10] = local_3c;
    puVar2[0xb] = local_38;
    do {
      uVar1 = FUN_681461c0();
      *(undefined1 *)((int)puVar2 + iVar4) = uVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x200);
    iVar4 = FUN_680a3478(param_2,puVar2,0x200);
    bVar5 = iVar4 == 0x200;
  }
  FUN_680a8768(puVar2);
  return bVar5;
}

