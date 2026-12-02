// FUN_6807b6ce @ 0x6807b6ce (164 bytes)

int FUN_6807b6ce(int param_1,undefined4 *param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_6807f3a2(param_1,0,DAT_6807b7d0,param_4,param_4);
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xaa114) = *param_2;
  *(char *)(param_1 + 0xaa08c) = param_3 + 'A';
  FUN_6807868c(param_1 + 0xaa090);
  *(undefined4 *)(param_1 + 0xaa074) = 1;
  *(int *)(param_1 + 0xaa07c) = param_1 + 0xaa078;
  *(ushort *)(param_1 + 0xaa0a4) = *(ushort *)(param_1 + 0xaa0a4) & 0xfffe;
  *(undefined2 *)(param_1 + 0xaa0a6) = 0;
  *(undefined4 *)(param_1 + 0xaa0a8) = 0;
  *(undefined4 *)(param_1 + 0xaa0ac) = 0;
  iVar1 = FUN_67ff870a(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)param_2[1];
    FUN_6807802e(param_1,*puVar2,puVar2[1],*(undefined2 *)(puVar2 + 2),
                 *(undefined2 *)((int)puVar2 + 10));
    FUN_68078052(param_1,*(undefined4 *)(param_2[1] + 0xc));
    FUN_6807805e(param_1,*(undefined4 *)(param_2[1] + 0x10));
    FUN_68078104(param_1);
    *(uint *)(param_1 + 0xaa080) = *(uint *)(param_1 + 0xaa080) | 0x4000000;
    *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) | 0x1001;
    iVar1 = 0;
  }
  return iVar1;
}

