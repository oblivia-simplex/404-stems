// FUN_680ff0d0 @ 0x680ff0d0 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ff0d0(undefined4 *param_1,undefined4 param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  
  cVar1 = (char)((uint)param_2 >> 8);
  *(undefined4 *)*param_1 = 0x1041f004;
  FUN_6809eeb0(*param_1,4);
  *(undefined4 *)*param_1 = 4;
  FUN_6809eeb0(*param_1,4);
  *(undefined4 *)*param_1 = 0x12080004;
  FUN_6809eeb0(*param_1,4);
  puVar3 = (undefined2 *)*param_1;
  *puVar3 = 0x1004;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(char *)((int)puVar3 + 3) = cVar1;
  FUN_6809eeb0(*param_1,4);
  puVar4 = (undefined1 *)*param_1;
  *puVar4 = 4;
  puVar4[1] = (char)param_2;
  puVar4[2] = param_3;
  puVar4[3] = param_4;
  FUN_6809eeb0(*param_1,4);
  puVar4 = (undefined1 *)param_1[2];
  *puVar4 = 6;
  puVar4[1] = -0x80 - ((char)param_2 + cVar1 + param_4 + param_3 + 0x10U & 0x7f);
  puVar4[2] = 0xf7;
  pbVar5 = (byte *)param_1[2];
  iVar6 = 4;
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  do {
    do {
      iVar2 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar2 << 8);
    iVar6 = iVar6 + -1;
    _DAT_4018c01c = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (iVar6 != 0);
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  return;
}

