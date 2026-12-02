// FUN_680537d0 @ 0x680537d0 (182 bytes)

bool FUN_680537d0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  cVar1 = *(char *)(param_1 + 0x18);
  if (cVar1 != '\0') {
    if (param_2 != 0) {
      uStack_20 = *(undefined4 *)(param_1 + 0x14);
      iStack_24 = *(int *)(param_1 + 0x10);
      sVar4 = 3;
      bVar6 = *(char *)(param_1 + 0x59) == '\0';
      iStack_2c = *(int *)(param_1 + 8);
      uStack_28 = *(undefined4 *)(param_1 + 0xc);
      uVar3 = 0x1d;
      if (bVar6) {
        sVar4 = 5;
      }
      sVar2 = (short)uStack_28;
      if (bVar6) {
        uVar3 = 0x12;
      }
      FUN_6809db98(param_2,uVar3);
      iVar5 = *(int *)(param_1 + 4);
      FUN_6809dad8(param_2,0x100000f,0x1000000);
      FUN_68094008(param_2,&iStack_2c);
      if (iVar5 == 1) {
        FUN_6809dad8(param_2,0x1000000,0x100000f);
      }
      FUN_68093f38(&iStack_2c,0xfffffffe,0xfffffffe);
      FUN_68094040(param_2,&iStack_2c);
      FUN_6809aa60(param_2,((iStack_2c + iStack_24) - (iStack_2c + iStack_24 >> 0x1f)) * 0x8000 >>
                           0x10,(int)(short)(sVar2 + sVar4),param_1 + 0x19);
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return cVar1 != '\0';
}

