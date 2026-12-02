// FUN_6805c2be @ 0x6805c2be (170 bytes)

int FUN_6805c2be(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_6805c1ec();
  if (iVar1 == 0) {
    pbVar2 = (byte *)FUN_680589a2(*(undefined4 *)(param_1 + 4));
    if (pbVar2 == (byte *)0x0) {
      iVar1 = 0xb;
    }
    else {
      *param_2 = *(undefined4 *)(pbVar2 + 8);
      param_2[1] = *(undefined4 *)(pbVar2 + 0xc);
      param_2[2] = *(undefined4 *)(pbVar2 + 0x10);
      FUN_68058940(*(undefined4 *)(param_1 + 4),*(undefined4 *)(pbVar2 + 0x14),param_2 + 3);
      param_2[4] = (uint)*(ushort *)(pbVar2 + 0x18);
      uVar3 = *(undefined4 *)(pbVar2 + 0x24);
      param_2[5] = 0;
      param_2[6] = uVar3;
      if ((*pbVar2 & 1) != 0) {
        param_2[5] = 1;
      }
      if ((int)((uint)*pbVar2 << 0x1e) < 0) {
        param_2[5] = param_2[5] | 2;
      }
      if ((int)((uint)*pbVar2 << 0x1d) < 0) {
        param_2[5] = param_2[5] | 4;
      }
      if ((int)((uint)*pbVar2 << 0x1c) < 0) {
        param_2[5] = param_2[5] | 8;
      }
      if (*(int *)(pbVar2 + 0x20) == -1) {
        param_2[8] = 0;
      }
      else {
        FUN_680588fc(*(undefined4 *)(param_1 + 4),*(int *)(pbVar2 + 0x20),param_2 + 8);
      }
      if (*(int *)(pbVar2 + 0x1c) == -1) {
        param_2[7] = 0;
      }
      else {
        FUN_68058940(*(undefined4 *)(param_1 + 4),*(int *)(pbVar2 + 0x1c),param_2 + 7);
      }
    }
  }
  return iVar1;
}

