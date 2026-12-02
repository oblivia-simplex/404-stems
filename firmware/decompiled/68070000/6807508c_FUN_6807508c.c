// FUN_6807508c @ 0x6807508c (62 bytes)

void FUN_6807508c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_18 [4];
  
  local_18[0] = param_1;
  local_18[1] = param_2;
  local_18[2] = param_3;
  local_18[3] = param_4;
  FUN_6806aac6(local_18,param_1 + 0x25b,0);
  if ((char)local_18[0] == -0x1b) {
    local_18[0] = CONCAT31(local_18[0]._1_3_,5);
  }
  uVar2 = 0;
  uVar3 = 0;
  do {
    iVar4 = 0;
    if ((uVar2 & 1) != 0) {
      iVar4 = 0x80;
    }
    pbVar1 = (byte *)((int)local_18 + uVar3);
    uVar3 = uVar3 + 1 & 0xffff;
    uVar2 = iVar4 + (uVar2 >> 1) + (uint)*pbVar1 & 0xff;
  } while (uVar3 < 0xb);
  return;
}

