// FUN_67fde480 @ 0x67fde480 (132 bytes)

undefined4 FUN_67fde480(undefined4 param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_24;
  
  iVar1 = FUN_680a8728(0x400);
  uVar5 = 0;
  if (iVar1 != 0) {
    FUN_67fe49f8(param_1,0,0);
    uVar5 = DAT_67fde508;
    local_24 = 0;
    do {
      uVar2 = thunk_FUN_680a4708(param_1,iVar1,0x400);
      if ((int)uVar2 < 1) {
        FUN_680a8768(iVar1);
        pcVar4 = s_Fatal_error__OPCODE_END_OF_DATA_i_67fde528;
        goto LAB_67fde4f0;
      }
      iVar3 = FUN_67fe0e90(uVar5,(int)param_2,iVar1,uVar2 >> 3,&local_24);
    } while (iVar3 == 0);
    FUN_680a8768(iVar1);
    if (local_24 == 0) {
      uVar5 = 1;
    }
    else {
      pcVar4 = s_InsertMrcPacket_sizeFull_1_67fde50c;
LAB_67fde4f0:
      thunk_EXT_FUN_0000e668(pcVar4);
      uVar5 = 0;
    }
  }
  return uVar5;
}

