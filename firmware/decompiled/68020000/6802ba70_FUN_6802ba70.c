// FUN_6802ba70 @ 0x6802ba70 (78 bytes)

void FUN_6802ba70(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
  iVar3 = FUN_680745a0(0);
  do {
    iVar4 = FUN_680745a0(iVar6);
    sRam8059200e = (short)(iVar4 - iVar3);
    if (-1 < (iVar4 - iVar3) * 0x10000) {
      uVar5 = func_0x68011268();
      switch(uVar5) {
      case 0:
        sVar1 = sRam8059200e;
        break;
      case 1:
        FUN_6805d930((int)(short)(sRam8059200e << 1),uVar2);
        sVar1 = sRam8059200e * 2 + 1;
        break;
      case 2:
        FUN_6805d930((int)(short)(sRam8059200e * 3),uVar2);
        FUN_6805d930((int)(short)(sRam8059200e * 3 + 1),uVar2);
        sVar1 = sRam8059200e * 3 + 2;
        break;
      case 3:
        FUN_6805d930((int)(short)(sRam8059200e << 2),uVar2);
        FUN_6805d930((int)(short)(sRam8059200e * 4 + 1),uVar2);
        FUN_6805d930((int)(short)(sRam8059200e * 4 + 2),uVar2);
        sVar1 = sRam8059200e * 4 + 3;
        break;
      default:
        goto LAB_6802baa4;
      }
      FUN_6805d930((int)sVar1,uVar2);
    }
LAB_6802baa4:
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x10) {
      return;
    }
  } while( true );
}

