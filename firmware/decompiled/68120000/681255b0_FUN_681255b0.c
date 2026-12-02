// FUN_681255b0 @ 0x681255b0 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681255b0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar5 = 0x8024190c;
  uVar1 = (uint)**(byte **)(param_1 + 0x24);
  uVar6 = 0x80241855;
  uVar3 = uVar5;
  if (-1 < (int)(uVar1 << 0x1c)) {
    uVar3 = uVar6;
  }
  uVar4 = uVar5;
  if (-1 < (int)(uVar1 << 0x1d)) {
    uVar4 = uVar6;
  }
  uVar2 = uVar5;
  if (-1 < (int)(uVar1 << 0x1e)) {
    uVar2 = uVar6;
  }
  if ((**(byte **)(param_1 + 0x24) & 1) == 0) {
    uVar5 = uVar6;
  }
                    /* "FGP3: %s%s%s%s" */
  FUN_680885c8(_DAT_80249724,1,2,s_FGP3___s_s_s_s_68125608,uVar3,uVar4,uVar2,uVar5);
  return;
}

