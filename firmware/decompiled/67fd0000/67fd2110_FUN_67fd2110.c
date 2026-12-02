// FUN_67fd2110 @ 0x67fd2110 (364 bytes)

int FUN_67fd2110(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  
  iVar1 = FUN_67fd35f8();
  FUN_67fd5218(auStack_28,auStack_2c);
  iVar2 = FUN_6809f8b8(param_2);
  if ((iVar2 < iVar1) || (iVar1 = FUN_680a4720(param_1,0), iVar1 < 0)) {
    return -1;
  }
  iVar2 = FUN_6809f780(param_2,0);
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_680a8728(8);
    if (pcVar3 != (char *)0x0) {
      pbVar7 = (byte *)(pcVar3 + 2);
LAB_67fd216e:
      while (iVar4 = FUN_680a4708(iVar1,pcVar3,8), iVar4 != 8) {
        if (iVar4 < 8) {
          iVar5 = FUN_680a3478(iVar2,pcVar3,iVar4);
          iVar8 = -1;
          if (iVar5 == iVar4) {
            iVar8 = 1;
          }
LAB_67fd2254:
          FUN_680a8768(pcVar3);
          FUN_680a4698(iVar1);
          FUN_680a4698(iVar2);
          if (iVar8 == 1) {
            return 1;
          }
          FUN_680a4798(param_2);
          return iVar8;
        }
      }
      uVar6 = (uint)(byte)pcVar3[1];
      if (pcVar3[1] < '\0') {
        if (uVar6 == 0x8d) {
          iVar4 = FUN_67fd5328((uint)(byte)pcVar3[5] + ((byte)pcVar3[2] & 0xf) * 0x50 + -0x30);
          if (iVar4 != 0) {
            if (*pcVar3 == '\0') goto LAB_67fd216e;
            pcVar3[1] = -0x80;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pcVar3[6] = '\0';
            pcVar3[7] = '\0';
          }
        }
        else if ((uVar6 == 0x80) && (*pcVar3 == '\0')) goto LAB_67fd216e;
        iVar4 = FUN_680a3478(iVar2,pcVar3,8);
      }
      else {
        iVar4 = uVar6 + (*pbVar7 & 0xf) * 0x50 + -0x2f;
        if (uVar6 == 0x2e) {
          iVar4 = 0xa0;
        }
        iVar4 = FUN_67fd5328(iVar4);
        if (iVar4 != 0) {
          if (*pcVar3 == '\0') goto LAB_67fd216e;
          pcVar3[1] = -0x80;
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          pcVar3[6] = '\0';
          pcVar3[7] = '\0';
        }
        iVar4 = FUN_680a3478(iVar2,pcVar3,8);
      }
      if (iVar4 != 8) {
        iVar8 = -1;
        goto LAB_67fd2254;
      }
      goto LAB_67fd216e;
    }
    FUN_680a4698(iVar1);
    iVar1 = iVar2;
  }
  FUN_680a4698(iVar1);
  return -1;
}

