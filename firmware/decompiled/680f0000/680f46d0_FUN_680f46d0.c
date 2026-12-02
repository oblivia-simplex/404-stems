// FUN_680f46d0 @ 0x680f46d0 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f46d0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_6808a910(param_1 + 0x38,0,1);
  *(undefined4 *)(param_1 + 0x1a70) = 0;
  uVar2 = 5;
  switch(*(int *)(param_1 + 0x1a90)) {
  case 0:
    uVar2 = 4;
    break;
  case 1:
    uVar2 = 2;
    break;
  case 2:
    break;
  case 3:
    uVar2 = 7;
    break;
  case 4:
    uVar2 = 3;
    break;
  default:
    if (1 < *(int *)(param_1 + 0x1a90) - 100U) {
      _DAT_802496f0 = 0xffff;
      return;
    }
  case 5:
  case 6:
    uVar2 = 6;
  }
                    /* "%d, %d, %d, %d, %d" */
  uVar1 = FUN_6808a4d8(param_1 + 0x38,0,0x800561a1,s__d___d___d___d___d_680f4768,0,0,0x80,0x32,
                       0xffffffff);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
  FUN_68094880(param_1,uVar2);
  _DAT_802496f0 = 0xffff;
  return;
}

