// FUN_68143978 @ 0x68143978 (216 bytes)

bool FUN_68143978(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  
  cVar1 = *(char *)(param_1 + 0x18);
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)(param_1 + 0x19);
    if (*(int *)(param_1 + 0x5c) == 0) {
      *(undefined2 *)(param_1 + 0x1d) = 0x52;
      *puVar2 = 0x45544e45;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 0x4c4543;
      *puVar2 = 0x434e4143;
    }
    if (param_2 != 0) {
      FUN_6809db98(param_2,0x1d);
      local_20 = *(undefined4 *)(param_1 + 0x14);
      local_24 = *(int *)(param_1 + 0x10);
      local_28 = *(undefined4 *)(param_1 + 0xc);
      local_2c = *(int *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 4);
      FUN_6809dad8(param_2,0x100000f,0x1000000);
      FUN_68094008(param_2,&local_2c);
      if (iVar3 == 1) {
        FUN_6809dad8(param_2,0x1000000,0x100000f);
      }
      FUN_68093f38(&local_2c,0xfffffffe,0xfffffffe);
      FUN_68094040(param_2,&local_2c);
      FUN_6809aa60(param_2,((local_2c + local_24) - (local_2c + local_24 >> 0x1f)) * 0x8000 >> 0x10,
                   (int)(short)((short)local_28 + 1),puVar2);
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return cVar1 != '\0';
}

