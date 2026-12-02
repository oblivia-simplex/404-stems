// FUN_67fab59c @ 0x67fab59c (146 bytes)

int FUN_67fab59c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  
  bVar1 = false;
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 0x9b) + 1; uVar2 = uVar2 + 1 & 0xff) {
    if (bVar1) goto LAB_67fab5d2;
    if ((int)((uint)*(byte *)(param_1 + uVar2 * 0x20 + 0x344) << 0x1e) < 0) {
      bVar1 = true;
    }
  }
  if (bVar1) {
LAB_67fab5d2:
    local_20[0] = 4;
    *(undefined4 *)(param_1 + 0x324) = 1;
  }
  else {
    local_20[0] = 2;
  }
  local_1c = *(undefined4 *)(param_1 + 0x5c);
  uStack_18 = 0;
  iVar3 = FUN_67fa6b3e(*(undefined4 *)(param_1 + 0x54),local_20,0xc,2000);
  if ((iVar3 < 0) && (iVar3 != -0x12)) {
    FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar3,1,0x538,&DAT_67faac98,param_1 + 0x6c);
  }
  return iVar3;
}

