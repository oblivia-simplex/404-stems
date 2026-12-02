// FUN_680234d0 @ 0x680234d0 (310 bytes)

/* WARNING: Possible PIC construction at 0x6802357c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6802358c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x68023554: Changing call to branch */
/* WARNING: Possible PIC construction at 0x68023564: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6802352c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6802353c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x68023506: Changing call to branch */
/* WARNING: Possible PIC construction at 0x68023514: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x6802350a) */
/* WARNING: Removing unreachable block (ram,0x6802350e) */
/* WARNING: Removing unreachable block (ram,0x68023540) */
/* WARNING: Removing unreachable block (ram,0x68023530) */
/* WARNING: Removing unreachable block (ram,0x68023534) */
/* WARNING: Removing unreachable block (ram,0x68023568) */
/* WARNING: Removing unreachable block (ram,0x68023558) */
/* WARNING: Removing unreachable block (ram,0x6802355c) */
/* WARNING: Removing unreachable block (ram,0x68023590) */
/* WARNING: Removing unreachable block (ram,0x68023580) */
/* WARNING: Removing unreachable block (ram,0x68023584) */
/* WARNING: Removing unreachable block (ram,0x68023518) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680234d0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined1 *puVar2;
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  
  puVar2 = auStack_18;
  if ((param_1 & 1) == 0) {
    if ((int)(param_1 << 0x1e) < 0) {
      if (param_3 == 0) {
        FUN_6808abe8((int)(short)*(undefined4 *)(param_2 * 4 + -0x7d1b786c));
        unaff_lr = 0x68023541;
        puVar2 = auStack_18;
      }
      else {
        FUN_6808aba8();
        unaff_lr = 0x68023531;
        puVar2 = auStack_18;
      }
    }
    else if ((int)(param_1 << 0x1d) < 0) {
      if (param_3 == 0) {
        FUN_6808abe8((int)(short)*(undefined4 *)(param_2 * 4 + -0x7d1b784c));
        unaff_lr = 0x68023569;
        puVar2 = auStack_18;
      }
      else {
        FUN_6808aba8();
        unaff_lr = 0x68023559;
        puVar2 = auStack_18;
      }
    }
    else if ((int)(param_1 << 0x1c) < 0) {
      if (param_3 == 0) {
        FUN_6808abe8((int)(short)*(undefined4 *)(param_2 * 4 + -0x7d1b782c));
        unaff_lr = 0x68023591;
        puVar2 = auStack_18;
      }
      else {
        FUN_6808aba8();
        unaff_lr = 0x68023581;
        puVar2 = auStack_18;
      }
    }
    else {
      if ((-1 < (int)(param_1 << 0x1b)) || (param_2 != 0)) {
        return;
      }
      param_2 = unaff_r5;
      param_1 = unaff_r6;
      puVar2 = (undefined1 *)register0x00000054;
      if (param_3 == 0) {
        FUN_6808abe8(0x1a);
        param_3 = unaff_r4;
      }
      else {
        FUN_6808aba8();
        param_3 = unaff_r4;
      }
    }
  }
  else if (param_3 == 0) {
    FUN_6808abe8((int)(short)*(undefined4 *)(param_2 * 4 + -0x7d1b788c));
    unaff_lr = 0x68023519;
  }
  else {
    FUN_6808aba8();
    unaff_lr = 0x6802350b;
    puVar2 = auStack_18;
  }
  *(undefined4 *)(puVar2 + -4) = unaff_lr;
  *(uint *)(puVar2 + -8) = param_1;
  *(int *)(puVar2 + -0xc) = param_2;
  *(int *)(puVar2 + -0x10) = param_3;
  if (_DAT_805919b0 != _DAT_805919b4) {
    do {
      iVar1 = _DAT_805919b4 + 1;
      if (0xfe < _DAT_805919b4) {
        iVar1 = 0;
      }
      *(undefined4 *)(puVar2 + -0x1c) = *(undefined4 *)(_DAT_805919b4 * 0xc + -0x7f4a185c);
      *(undefined4 *)(puVar2 + -0x14) = *(undefined4 *)(_DAT_805919b4 * 0xc + -0x7f4a1854);
      *(undefined4 *)(puVar2 + -0x18) = *(undefined4 *)(_DAT_805919b4 * 0xc + -0x7f4a1858);
      _DAT_805919b4 = iVar1;
      func_0x68000ff0(puVar2 + -0x1c);
    } while (_DAT_805919b0 != _DAT_805919b4);
  }
  return;
}

