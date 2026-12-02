// FUN_6814b1c8 @ 0x6814b1c8 (364 bytes)

undefined4 FUN_6814b1c8(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_2 == -1) {
    iVar6 = 0;
    do {
      iVar3 = *(int *)(&DAT_202ae1a0 + iVar6);
      if (iVar3 == 0) {
        uVar4 = 0;
        bVar7 = false;
LAB_6814b308:
        uVar5 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
        iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar3 == -1) {
          uVar2 = 0;
LAB_6814b2b2:
          FUN_6809a988(param_1,uVar2,0xffffffff);
        }
        else {
          iVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if (iVar3 == -1) {
            uVar2 = 1;
            goto LAB_6814b2b2;
          }
        }
        FUN_6809be88(0x80d4e630,uVar5,0xffffffff,uVar4,bVar7,0,0);
      }
      else if (*(int *)(iVar3 + 0x14274) == -1) {
        uVar4 = *(undefined4 *)(iVar3 + 0x20);
        bVar7 = *(char *)(iVar3 + 0x19) != '\0';
        goto LAB_6814b308;
      }
      iVar6 = iVar6 + 0x58;
    } while (iVar6 != 0xb00);
  }
  else {
    iVar6 = 0;
    do {
      iVar3 = *(int *)(&DAT_202ae1a0 + iVar6);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14274) == param_2)) {
        cVar1 = *(char *)(iVar3 + 0x19);
        uVar4 = *(undefined4 *)(iVar3 + 0x20);
        uVar5 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
        iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar3 == param_2) {
          uVar2 = 0;
LAB_6814b20a:
          FUN_6809a988(param_1,uVar2,param_2);
        }
        else {
          iVar3 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if (iVar3 == param_2) {
            uVar2 = 1;
            goto LAB_6814b20a;
          }
        }
        FUN_6809be88(0x80d4e630,uVar5,param_2,uVar4,cVar1 != '\0',0,0);
      }
      iVar6 = iVar6 + 0x58;
    } while (iVar6 != 0xb00);
  }
  return 0;
}

