// FUN_68070146 @ 0x68070146 (262 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68070146(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_534;
  short asStack_530 [260];
  int iStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_304;
  int iStack_300;
  undefined4 uStack_2fc;
  undefined1 uStack_2ee;
  undefined1 auStack_2c0 [520];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [128];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  
  uStack_534 = *(undefined4 *)(_DAT_680702dc + 4);
  iVar1 = FUN_6806aa68(param_1,param_2,auStack_24,auStack_30);
  if (iVar1 == 0) {
    iVar1 = FUN_6806d72e(auStack_b8,auStack_18,asStack_530,param_1,auStack_24);
    if (iVar1 == 0) {
      FUN_6807e12e(auStack_b0);
      if (iStack_328 << 0x1b < 0) {
        iVar1 = FUN_6806e1b0(asStack_530,0);
        if (iVar1 == 0) {
          *(undefined4 *)(param_4 + 0xc) = uStack_2fc;
          *(undefined4 *)(param_4 + 0x10) = 0;
          *(undefined4 *)(param_4 + 0x14) = 0;
          *(undefined4 *)(param_4 + 0x18) = uStack_2fc;
          *(undefined4 *)(param_4 + 8) = uStack_304;
          *(undefined1 *)(param_4 + 0x242) = param_3;
          *(undefined4 *)(param_4 + 0x1c) = 0;
          *(int *)(param_4 + 0x20) = iStack_300 << 0x10;
          *(undefined4 *)(param_4 + 0x30) = uStack_320;
          *(undefined4 *)(param_4 + 0x34) = uStack_31c;
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            *(undefined1 *)(param_4 + 0x28) = uStack_2ee;
            iVar1 = param_4 + 0x38;
            FUN_6807f4fc(iVar1,auStack_2c0);
            if ((asStack_530[0] != 0x5c) && (asStack_530[0] != 0x2f)) {
              FUN_6807f59a(iVar1,&uStack_534);
            }
            FUN_6807f59a(iVar1,asStack_530);
          }
          else {
            *(undefined1 *)(param_4 + 0x28) = 1;
            *(undefined2 *)(param_4 + 0x38) = 0;
          }
          iVar1 = FUN_6807b7d8(auStack_30);
          if (iVar1 == 2) {
            FUN_6806b224(param_4 + 0x243,param_4 + 0x680,auStack_30);
            uVar2 = *(uint *)(param_4 + 0x1c) | 2;
          }
          else {
            FUN_6806b224(param_4 + 0x243,0,auStack_30);
            uVar2 = *(uint *)(param_4 + 0x1c) | 1;
          }
          *(uint *)(param_4 + 0x1c) = uVar2;
          iVar1 = FUN_6806ffda(param_4,0);
        }
        else {
          iVar1 = 0x31;
        }
      }
      else {
        iVar1 = 0x14;
      }
    }
  }
  return iVar1;
}

