// FUN_6814ad60 @ 0x6814ad60 (418 bytes)

undefined4 FUN_6814ad60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_2 == -1) {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(&DAT_202ae1a0 + iVar6);
      if (iVar2 == 0) {
        uVar4 = 0;
        bVar7 = false;
LAB_6814aeba:
        uVar5 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
        iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar2 == -1) {
          iVar2 = prm_get(&DAT_82e009d0,0x75,0xffffffff);
          if (iVar2 == 0) {
            uVar3 = 0;
            goto LAB_6814aef2;
          }
        }
        else {
          iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if ((iVar2 == -1) && (iVar2 = prm_get(&DAT_82e009d0,0x75,0xffffffff), iVar2 == 0)) {
            uVar3 = 1;
LAB_6814aef2:
            iVar2 = FUN_6809a988(param_1,uVar3,0xffffffff);
            if (iVar2 == 0) {
              return 0;
            }
          }
        }
        FUN_6809be88(0x80d4e630,uVar5,0xffffffff,uVar4,bVar7,0,param_4);
      }
      else if (*(int *)(iVar2 + 0x14274) == -1) {
        uVar4 = *(undefined4 *)(iVar2 + 0x20);
        bVar7 = *(char *)(iVar2 + 0x19) != '\0';
        goto LAB_6814aeba;
      }
      iVar6 = iVar6 + 0x58;
    } while (iVar6 != 0xb00);
  }
  else {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(&DAT_202ae1a0 + iVar6);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14274) == param_2)) {
        cVar1 = *(char *)(iVar2 + 0x19);
        uVar4 = *(undefined4 *)(iVar2 + 0x20);
        uVar5 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
        iVar2 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar2 == param_2) {
          iVar2 = prm_get(&DAT_82e009d0,0x75,(int)(short)param_2);
          if (iVar2 == 0) {
            uVar3 = 0;
            goto LAB_6814ae2a;
          }
        }
        else {
          iVar2 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if ((iVar2 == param_2) &&
             (iVar2 = prm_get(&DAT_82e009d0,0x75,(int)(short)param_2), iVar2 == 0)) {
            uVar3 = 1;
LAB_6814ae2a:
            iVar2 = FUN_6809a988(param_1,uVar3,param_2);
            if (iVar2 == 0) {
              return 0;
            }
          }
        }
        FUN_6809be88(0x80d4e630,uVar5,param_2,uVar4,cVar1 != '\0',0,param_4);
      }
      iVar6 = iVar6 + 0x58;
    } while (iVar6 != 0xb00);
  }
  return 0;
}

