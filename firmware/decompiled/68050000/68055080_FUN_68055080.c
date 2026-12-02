// FUN_68055080 @ 0x68055080 (222 bytes)

void FUN_68055080(undefined4 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  uint local_30;
  int local_2c;
  byte local_28;
  undefined1 local_27;
  
  iVar5 = param_3 + param_2 * 2;
  local_2c = 0;
  puVar1 = param_1 + iVar5 + 5;
  puVar2 = (uint *)*puVar1;
  puVar4 = (undefined4 *)((uint)puVar2 & 0xffffffe0);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  puVar6 = param_1 + iVar5 + 0xd;
LAB_680550e4:
  local_30 = puVar4[7] & 0xfff | puVar4[2] & 0xfffff000;
  if (-1 < (int)(puVar4[1] << 0x18)) goto LAB_680550ba;
LAB_680550f6:
  local_2c = -1;
  if (puVar2 != (uint *)*puVar6) goto LAB_680550d6;
  do {
    iVar3 = param_1[2];
    *puVar1 = 0;
    *puVar6 = 0;
    iVar3 = iVar3 + iVar5 * 0x40;
    *(undefined4 *)(iVar3 + 8) = 1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    iVar3 = puVar4[1];
    while( true ) {
      if ((iVar3 << 0x10 < 0) || (*puVar1 < 0x20)) {
        local_27 = 0;
        local_28 = (byte)param_2 | (byte)(param_3 << 7);
        FUN_68083c18(*param_1,&local_30);
        local_30 = 0;
        local_2c = 0;
      }
      puVar4[1] = 0;
      *puVar4 = param_1[4];
      puVar2 = (uint *)*puVar1;
      param_1[4] = puVar4;
      puVar4 = (undefined4 *)((uint)puVar2 & 0xffffffe0);
      *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + '\x01';
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      if (local_30 == 0) goto LAB_680550e4;
      if ((int)(puVar4[1] << 0x18) < 0) goto LAB_680550f6;
LAB_680550ba:
      local_2c = (((puVar4[7] & 0x7fffffff) >> 0xc) + local_2c) - ((puVar4[1] & 0x7fffffff) >> 0x10)
      ;
      if (puVar2 == (uint *)*puVar6) break;
LAB_680550d6:
      *puVar1 = *puVar2;
      iVar3 = puVar4[1];
    }
  } while( true );
}

