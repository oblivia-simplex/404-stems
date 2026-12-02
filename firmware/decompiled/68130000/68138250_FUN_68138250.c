// FUN_68138250 @ 0x68138250 (550 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68138250(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined1 local_20;
  
                    /* "SP-404mkII" */
                    /* "Unknown" */
  pcVar4 = s_Unknown_802450f1;
  if (*(int *)(param_1 + 0x28) == 0) {
    pcVar4 = s_SP_404mkII_802450e6;
  }
                    /* "MODEL:%s" */
  FUN_680885c8(_DAT_80249724,1,2,s_MODEL__s_68138478,pcVar4);
  if (*(int *)(param_1 + 0x2c) < 6) {
    FUN_680540c0(_DAT_80249724,2,4,0x5b,0,0);
    FUN_680540c0(_DAT_80249724,3,4,(int)*(char *)(param_1 + 0x30),0,*(int *)(param_1 + 0x2c) == 0);
    FUN_680540c0(_DAT_80249724,4,4,(int)*(char *)(param_1 + 0x31),0,*(int *)(param_1 + 0x2c) == 1);
    iVar5 = 5;
    FUN_680540c0(_DAT_80249724,5,4,(int)*(char *)(param_1 + 0x32),0,*(int *)(param_1 + 0x2c) == 2);
    FUN_680540c0(_DAT_80249724,6,4,(int)*(char *)(param_1 + 0x33),0,*(int *)(param_1 + 0x2c) == 3);
    FUN_680540c0(_DAT_80249724,7,4,(int)*(char *)(param_1 + 0x34),0,*(int *)(param_1 + 0x2c) == 4);
    iVar1 = 0x35;
    uVar3 = 9;
    uVar2 = 8;
  }
  else {
    FUN_680540c0(_DAT_80249724,8,4,0x5b,0,0);
    FUN_680540c0(_DAT_80249724,9,4,(int)*(char *)(param_1 + 0x36),0,*(int *)(param_1 + 0x2c) == 6);
    FUN_680540c0(_DAT_80249724,10,4,(int)*(char *)(param_1 + 0x37),0,*(int *)(param_1 + 0x2c) == 7);
    FUN_680540c0(_DAT_80249724,0xb,4,(int)*(char *)(param_1 + 0x38),0,*(int *)(param_1 + 0x2c) == 8)
    ;
    iVar5 = 0xc;
    FUN_680540c0(_DAT_80249724,0xc,4,(int)*(char *)(param_1 + 0x39),0,*(int *)(param_1 + 0x2c) == 9)
    ;
    FUN_680540c0(_DAT_80249724,0xd,4,(int)*(char *)(param_1 + 0x3a),0,*(int *)(param_1 + 0x2c) == 10
                );
    FUN_680540c0(_DAT_80249724,0xe,4,(int)*(char *)(param_1 + 0x3b),0,
                 *(int *)(param_1 + 0x2c) == 0xb);
    iVar1 = 0x3c;
    uVar3 = 0x10;
    uVar2 = 0xf;
  }
  FUN_680540c0(_DAT_80249724,uVar2,4,(int)*(char *)(param_1 + iVar1),0,
               *(int *)(param_1 + 0x2c) == iVar5);
  FUN_680540c0(_DAT_80249724,uVar3,4,0x5d,0,0);
  local_20 = *(undefined1 *)(param_1 + 0x3c);
                    /* "[%s]" */
  local_2c = *(undefined4 *)(param_1 + 0x30);
  local_24 = *(undefined4 *)(param_1 + 0x38);
  uStack_28 = *(undefined4 *)(param_1 + 0x34);
  FUN_680885c8(_DAT_80249724,2,5,&LAB_68138484,&local_2c);
  return;
}

