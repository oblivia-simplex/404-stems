// FUN_680ebda8 @ 0x680ebda8 (152 bytes)

/* WARNING: Removing unreachable block (ram,0x680848bc) */
/* WARNING: Removing unreachable block (ram,0x680848d0) */
/* WARNING: Removing unreachable block (ram,0x680848d4) */
/* WARNING: Removing unreachable block (ram,0x680848fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ebda8(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  
  FUN_6809a420(0x80591b24);
  if (-1 < *(short *)(param_1 + 0xe)) {
    if (param_2 < 0) {
      FUN_680848b0(*(short *)(param_1 + 0xe),0,0);
    }
    else {
      FUN_68087520();
    }
    *(undefined2 *)(param_1 + 0xe) = 0xffff;
  }
  sVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
  sVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
  sVar2 = sVar2 + sVar3 * 0x10;
  *(short *)(param_1 + 0xe) = sVar2;
  if (param_2 == -1) {
    uStack_1f = 5;
    uStack_20 = (undefined1)sVar2;
    uStack_1d = 0x7f;
    uStack_1c = 0xff;
    FUN_680849d0(&uStack_20);
    return;
  }
  prm_set(&DAT_82e009d0,0xa4,param_2,0xffffffff);
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  iVar5 = 0x7f;
  uVar6 = 0xff;
  iVar4 = prm_get(&DAT_82e009d0,0xdb,0xffffffff);
  if (iVar4 == 1) {
    iVar5 = prm_get(&DAT_82e009d0,0xdc,0xffffffff);
  }
  uStack_20 = (undefined1)uVar1;
  if (iVar5 == 0) {
    uVar6 = 0x40;
  }
  uStack_1f = 7;
  if (iVar5 == 0) {
    iVar5 = -1;
  }
  uStack_1d = (undefined1)iVar5;
  uStack_1c = uVar6;
  FUN_680849d0(&uStack_20);
  return;
}

