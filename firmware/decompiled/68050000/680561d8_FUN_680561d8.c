// FUN_680561d8 @ 0x680561d8 (170 bytes)

bool FUN_680561d8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  
  cVar1 = *(char *)(param_1 + 0x1c);
  if (cVar1 != '\0') {
    if ((param_2 != 0) && (*(int *)(param_1 + 8) != 0)) {
      FUN_6809db98(param_2,0);
      local_28 = *(int *)(param_1 + 0xc);
      local_1c = *(undefined4 *)(param_1 + 0x18);
      local_20 = *(int *)(param_1 + 0x14);
      local_24 = *(undefined4 *)(param_1 + 0x10);
      iVar2 = *(int *)(param_1 + 4);
      FUN_6809dad8(param_2,0x100000f,0x1000000);
      FUN_68094008(param_2,&local_28);
      if (iVar2 == 1) {
        FUN_6809dad8(param_2,0x1000000,0x100000f);
      }
      FUN_68093f38(&local_28,0xfffffffe,0xfffffffe);
      FUN_68094040(param_2,&local_28);
      FUN_6809aa60(param_2,((local_28 + local_20) - (local_28 + local_20 >> 0x1f)) * 0x8000 >> 0x10,
                   (int)(short)((short)local_24 + 1),param_1 + 0x24);
    }
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  return cVar1 != '\0';
}

