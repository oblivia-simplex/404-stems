// FUN_680db638 @ 0x680db638 (252 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680db638(int param_1,int param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x4b4) == 2) {
    if (param_2 == 0x2a) {
      iVar3 = FUN_6809f9e0(0x2a);
      uVar2 = FUN_6809fab0(1);
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0xd87) = uVar2;
        uVar2 = FUN_6809fab0(2);
        *(undefined1 *)(param_1 + 0xd88) = uVar2;
        uVar2 = FUN_6809fab0(3);
        *(undefined1 *)(param_1 + 0xd89) = uVar2;
      }
      else {
        *(undefined1 *)(param_1 + 0xd84) = uVar2;
        uVar2 = FUN_6809fab0(2);
        *(undefined1 *)(param_1 + 0xd85) = uVar2;
        uVar2 = FUN_6809fab0(3);
        *(undefined1 *)(param_1 + 0xd86) = uVar2;
      }
    }
    iVar3 = param_1 + param_2 * 0xc;
    puVar1 = (uint *)(iVar3 + 4);
    uVar5 = *puVar1;
    if (uVar5 != 0xffffffff) {
      if (*(int *)(iVar3 + 8) == 0x90) {
        FUN_6805f610(0x9e,uVar5 & 0xff,0);
      }
      else if (*(char *)(param_1 + 0x4bb) == '\0') {
        uVar4 = uVar5 & 0xff;
        FUN_68099568(0xbe,uVar4,0);
        if ((uVar4 < 6) && (*(int *)(param_1 + 0x4b4) != 2)) {
          thunk_EXT_FUN_0000e668(0x802452df,uVar4,0);
          *(undefined1 *)(param_1 + (uVar5 & 0xff) + 0xd90) = 0;
        }
      }
      else {
        thunk_EXT_FUN_0000e668(0x802452df,uVar5 & 0xff,0);
        *(undefined1 *)(param_1 + (uVar5 & 0xff) + 0xd90) = 0;
      }
      *puVar1 = 0xffffffff;
    }
    _DAT_802496f0 = 0xffff;
    return;
  }
  iVar3 = param_1 + param_2 * 0xc;
  if (*(uint *)(iVar3 + 0x25c) != 0xffffffff) {
    func_0x680dbf40(param_1,*(undefined1 *)(iVar3 + 0x264),*(uint *)(iVar3 + 0x25c) & 0xff,0);
    *(undefined4 *)(iVar3 + 0x25c) = 0xffffffff;
  }
  _DAT_802496f0 = 0xffff;
  return;
}

