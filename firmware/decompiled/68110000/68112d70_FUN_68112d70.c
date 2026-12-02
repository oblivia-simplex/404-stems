// FUN_68112d70 @ 0x68112d70 (490 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68112d70(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c;
  undefined2 local_18;
  
  if (param_2 == 3) {
    iVar3 = *(int *)(param_1 + 0x400);
    if (-1 < iVar3) {
      if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
        iVar1 = *(int *)(param_1 + 0x484);
      }
      else {
        local_1c = 2;
        local_18 = 0xffff;
        uVar2 = FUN_6809f890(0x82e02518,&local_1c);
        *(undefined4 *)(param_1 + 0x47c) = uVar2;
        local_1c = 0x10002;
        local_18 = 0xffff;
        iVar1 = FUN_6809f890(0x82e02518,&local_1c);
        *(int *)(param_1 + 0x480) = iVar1;
        iVar1 = iVar1 + *(int *)(param_1 + 0x47c) * 0x10;
        _DAT_80592618 = iVar1;
      }
      prm_set(&DAT_82e009d0,0x71,iVar3,(int)(short)iVar1);
      FUN_68083d20();
    }
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4ec);
    if (*(int *)(param_1 + 0x550) != 2) {
      FUN_6805e038(param_1);
    }
    *(undefined4 *)(param_1 + 0x550) = 2;
  }
  else if (param_2 == 1) {
    iVar3 = *(int *)(param_1 + 0x400);
    if (-1 < iVar3) {
      if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
        iVar1 = *(int *)(param_1 + 0x484);
      }
      else {
        local_1c = 2;
        local_18 = 0xffff;
        uVar2 = FUN_6809f890(0x82e02518,&local_1c);
        *(undefined4 *)(param_1 + 0x47c) = uVar2;
        local_1c = 0x10002;
        local_18 = 0xffff;
        iVar1 = FUN_6809f890(0x82e02518,&local_1c);
        *(int *)(param_1 + 0x480) = iVar1;
        iVar1 = iVar1 + *(int *)(param_1 + 0x47c) * 0x10;
        _DAT_80592618 = iVar1;
      }
      prm_set(&DAT_82e009d0,0x68,iVar3,(int)(short)iVar1);
      FUN_68083d20();
    }
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4f0);
    if (*(int *)(param_1 + 0x550) != 3) {
      FUN_6805e038(param_1);
    }
    *(undefined4 *)(param_1 + 0x550) = 3;
  }
  else if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0x400);
    if (-1 < iVar3) {
      if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
        iVar1 = *(int *)(param_1 + 0x484);
      }
      else {
        local_1c = 2;
        local_18 = 0xffff;
        uVar2 = FUN_6809f890(0x82e02518,&local_1c);
        *(undefined4 *)(param_1 + 0x47c) = uVar2;
        local_1c = 0x10002;
        local_18 = 0xffff;
        iVar1 = FUN_6809f890(0x82e02518,&local_1c);
        *(int *)(param_1 + 0x480) = iVar1;
        iVar1 = iVar1 + *(int *)(param_1 + 0x47c) * 0x10;
        _DAT_80592618 = iVar1;
      }
      prm_set(&DAT_82e009d0,0x67,iVar3,(int)(short)iVar1);
      FUN_68083d20();
    }
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4e8);
    if (*(int *)(param_1 + 0x550) != 1) {
      FUN_6805e038(param_1);
    }
    *(undefined4 *)(param_1 + 0x550) = 1;
  }
  return ~*(uint *)(param_1 + 0x400) >> 0x1f;
}

