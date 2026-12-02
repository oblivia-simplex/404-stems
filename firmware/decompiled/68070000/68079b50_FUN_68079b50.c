// FUN_68079b50 @ 0x68079b50 (122 bytes)

int FUN_68079b50(uint param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((param_1 & 0xffff) >> 8 == 6) &&
      (puVar1 = (undefined2 *)FUN_68079ac6(), puVar1 != (undefined2 *)0x0)) &&
     (param_2 != (undefined4 *)0x0)) {
    FUN_680786c8();
    iVar2 = FUN_680793c4(puVar1);
    if (iVar2 == 0) {
      *param_2 = *(undefined4 *)(puVar1 + 10);
      param_2[1] = *(undefined4 *)(puVar1 + 0x24);
      param_2[2] = *(undefined4 *)(puVar1 + 0xc);
      *(undefined2 *)(param_2 + 3) = *puVar1;
      *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(puVar1 + 6);
      *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)((int)puVar1 + 0x2d);
      if ((*(char *)((int)puVar1 + 0x2d) == '\x02') || (*(char *)((int)puVar1 + 0x2d) == '\x03')) {
        uVar3 = *(undefined4 *)(puVar1 + 0xe);
      }
      else {
        uVar3 = 0xffffffff;
      }
      param_2[4] = uVar3;
      param_2[5] = *(undefined4 *)(puVar1 + 2);
      *(ushort *)(param_2 + 6) = (ushort)*(byte *)(puVar1 + 8);
      param_2[7] = *(undefined4 *)(puVar1 + 0x22);
    }
    FUN_68078700(puVar1 + 0x55048);
  }
  else {
    iVar2 = 10;
  }
  return iVar2;
}

