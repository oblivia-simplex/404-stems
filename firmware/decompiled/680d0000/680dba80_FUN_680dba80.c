// FUN_680dba80 @ 0x680dba80 (492 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680dba80(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined1 uVar8;
  undefined4 unaff_r5;
  
  if (*(int *)(param_1 + 0x4b4) != 2) {
    iVar4 = FUN_6809f9e0(0x2a);
    cVar1 = *(char *)(param_1 + 0x4bb);
    if (param_2 < 1) {
      if (iVar4 == 0) {
        if (cVar1 != '\0') {
          return;
        }
        bVar2 = 0xbf;
        bVar5 = 0xe;
        bVar6 = 0x7f;
      }
      else {
        if (cVar1 != '\0') {
          return;
        }
        bVar2 = 0xbf;
        bVar5 = 0xf;
        bVar6 = 0x7f;
      }
    }
    else if (iVar4 == 0) {
      if (cVar1 != '\0') {
        return;
      }
      bVar2 = 0xbf;
      bVar5 = 0xe;
      bVar6 = 0;
    }
    else {
      if (cVar1 != '\0') {
        return;
      }
      bVar2 = 0xbf;
      bVar5 = 0xf;
      bVar6 = 0;
    }
    goto FUN_68099568;
  }
  iVar4 = FUN_6809f9e0(0x14);
  if (iVar4 == 0) {
    iVar4 = FUN_6809f9e0(0x18);
    if (iVar4 == 0) {
      iVar4 = FUN_6809f9e0(0x2a);
      cVar1 = *(char *)(param_1 + 0x4bb);
      if (iVar4 == 0) {
        if (param_2 < 1) {
          if (cVar1 == '\0') {
            bVar2 = 0xbe;
            bVar5 = 0x36;
            bVar6 = 0;
            goto FUN_68099568;
          }
          uVar7 = 0;
          uVar8 = 0;
        }
        else {
          if (cVar1 == '\0') {
            bVar2 = 0xbe;
            bVar5 = 0x36;
            bVar6 = 0x7f;
            goto FUN_68099568;
          }
          uVar7 = 0x7f;
          uVar8 = 0x7f;
        }
        thunk_EXT_FUN_0000e668(0x802452df,0x36,uVar7);
        *(undefined1 *)(param_1 + 0xdc6) = uVar8;
      }
      else if (param_2 < 1) {
        if (cVar1 == '\0') {
          bVar2 = 0xbe;
          bVar5 = 0x37;
          bVar6 = 0;
          goto FUN_68099568;
        }
        thunk_EXT_FUN_0000e668(0x802452df,0x37,0);
        *(undefined1 *)(param_1 + 0xdc7) = 0;
      }
      else {
        if (cVar1 == '\0') {
          bVar2 = 0xbe;
          bVar5 = 0x38;
          bVar6 = 0x7f;
          goto FUN_68099568;
        }
        thunk_EXT_FUN_0000e668(0x802452df,0x38,0x7f);
        *(undefined1 *)(param_1 + 0xdc8) = 0x7f;
      }
    }
    else {
      if (param_2 < 1) {
        if (*(char *)(param_1 + 0x4bb) == '\0') {
          bVar2 = 0xbe;
          bVar5 = 0x30;
          bVar6 = 0;
          goto FUN_68099568;
        }
        uVar7 = 0;
        uVar8 = 0;
      }
      else {
        if (*(char *)(param_1 + 0x4bb) == '\0') {
          bVar2 = 0xbe;
          bVar5 = 0x30;
          bVar6 = 0x7f;
          goto FUN_68099568;
        }
        uVar7 = 0x7f;
        uVar8 = 0x7f;
      }
      thunk_EXT_FUN_0000e668(0x802452df,0x30,uVar7);
      *(undefined1 *)(param_1 + 0xdc0) = uVar8;
    }
  }
  else {
    if (param_2 < 1) {
      if (*(char *)(param_1 + 0x4bb) == '\0') {
        bVar2 = 0xbe;
        bVar5 = 0x3b;
        bVar6 = 0;
        goto FUN_68099568;
      }
      uVar7 = 0;
      uVar8 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x4bb) == '\0') {
        bVar2 = 0xbe;
        bVar5 = 0x3b;
        bVar6 = 0x7f;
FUN_68099568:
        if (_DAT_82e011a8 != 0) {
          return;
        }
        iVar4 = FUN_6809ef98(0x82e01144,0x5d,0,0,unaff_r4,unaff_r5);
        if (iVar4 != 2) {
          pbVar3 = (byte *)FUN_680a88b8(4);
          *pbVar3 = 0x9b;
          pbVar3[1] = bVar2 | 0xb0;
          pbVar3[2] = bVar5;
          pbVar3[3] = bVar6;
          thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
          do {
            iVar4 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar4 << 8);
          _DAT_4018c01c = (uint)*pbVar3;
          do {
            iVar4 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar4 << 8);
          _DAT_4018c01c = (uint)pbVar3[1];
          do {
            iVar4 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar4 << 8);
          _DAT_4018c01c = (uint)pbVar3[2];
          do {
            iVar4 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar4 << 8);
          _DAT_4018c01c = (uint)pbVar3[3];
          thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
          FUN_680a88f8(pbVar3);
          return;
        }
        return;
      }
      uVar7 = 0x7f;
      uVar8 = 0x7f;
    }
    thunk_EXT_FUN_0000e668(0x802452df,0x3b,uVar7);
    *(undefined1 *)(param_1 + 0xdcb) = uVar8;
  }
  _DAT_802496f0 = 0xffff;
  return;
}

