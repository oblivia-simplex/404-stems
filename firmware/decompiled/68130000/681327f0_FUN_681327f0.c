// FUN_681327f0 @ 0x681327f0 (354 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681327f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  if (param_2 - 0x22U < 0x1f) {
    piVar3 = (int *)(param_1 + 0x1a88);
    switch(param_2) {
    case 0x22:
      local_20 = 0;
      uStack_1c = 0x80;
      local_24 = 0;
      local_18 = 0x40;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
      FUN_68094040(*(undefined4 *)(param_1 + 0x34),&local_24);
      FUN_680a0058(0x1f);
      return 1;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        bank_sync_gate_toggle(param_1,1,param_2);
        return 0;
      }
      break;
    case 0x31:
      if (*piVar3 == 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x34);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1b4c);
        if (-1 < iVar2) {
          prm_set(&DAT_82e009d0,(int)(short)(_DAT_805924dc + 0xc3),iVar2,0xffffffff);
          iVar2 = *(int *)(param_1 + 0x1b4c);
        }
        _DAT_80245a70 = (int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c)) >> 4;
        prm_set(&DAT_82e009d0,0xd6,0,0xffffffff);
        uVar1 = *(undefined4 *)(param_1 + 0x34);
      }
      local_18 = 0x40;
      uStack_1c = 0x80;
      local_20 = 0;
      local_24 = 0;
      FUN_6809dad8(uVar1,0x100000f,0x1000000);
      FUN_68094040(*(undefined4 *)(param_1 + 0x34),&local_24);
      FUN_680a0058(0x1f);
      return 0;
    case 0x3f:
      if (*piVar3 != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x34);
        *piVar3 = 0;
        *(undefined4 *)(param_1 + 0x1a90) = 1;
LAB_68132922:
        *(undefined1 *)(param_1 + 0x1aa4) = 1;
        FUN_68143978(param_1 + 0x1a8c,uVar1);
        *(int *)(param_1 + 0x1af0) = *piVar3;
        *(undefined1 *)(param_1 + 0x1b04) = 1;
        FUN_68143978(param_1 + 0x1aec,*(undefined4 *)(param_1 + 0x34));
        *(undefined1 *)(param_1 + 0x1b50) = 1;
        return 0;
      }
      break;
    case 0x40:
      if (*piVar3 != 1) {
        uVar1 = *(undefined4 *)(param_1 + 0x34);
        *piVar3 = 1;
        *(undefined4 *)(param_1 + 0x1a90) = 0;
        goto LAB_68132922;
      }
    }
  }
  return 0;
}

