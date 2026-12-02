// FUN_6814af98 @ 0x6814af98 (320 bytes)

void FUN_6814af98(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_6814bc10(0x82e2cd08);
  padconf_load(0x82e2cd08,1);
  iVar1 = 0xa1;
  puVar3 = (undefined4 *)0x82e3c488;
  do {
    iVar1 = iVar1 + -1;
    uVar2 = puVar3[0x1440];
    puVar3[0x1440] = 0xffffffff;
    puVar3[0x20] = uVar2;
    uVar2 = puVar3[0x1441];
    puVar3[0x1441] = 0xffffffff;
    puVar3[0x21] = uVar2;
    uVar2 = puVar3[0x1442];
    puVar3[0x1442] = 0xffffffff;
    puVar3[0x22] = uVar2;
    uVar2 = puVar3[0x1443];
    puVar3[0x1443] = 0xffffffff;
    puVar3[0x23] = uVar2;
    uVar2 = puVar3[0x1444];
    puVar3[0x1444] = 0xffffffff;
    puVar3[0x24] = uVar2;
    uVar2 = puVar3[0x1445];
    puVar3[0x1445] = 0xffffffff;
    puVar3[0x25] = uVar2;
    uVar2 = puVar3[0x1446];
    puVar3[0x1446] = 0xffffffff;
    puVar3[0x26] = uVar2;
    uVar2 = puVar3[0x1447];
    puVar3[0x1447] = 0xffffffff;
    puVar3[0x27] = uVar2;
    puVar3[0x28] = puVar3[0x1448];
    uVar2 = puVar3[0x1449];
    puVar3[0x1448] = 0xffffffff;
    puVar3[0x1449] = 0xffffffff;
    puVar3[0x29] = uVar2;
    uVar2 = puVar3[0x144a];
    puVar3[0x144a] = 0xffffffff;
    puVar3[0x2a] = uVar2;
    uVar2 = puVar3[0x144b];
    puVar3[0x144b] = 0xffffffff;
    puVar3[0x2b] = uVar2;
    uVar2 = puVar3[0x144c];
    puVar3[0x144c] = 0xffffffff;
    puVar3[0x2c] = uVar2;
    uVar2 = puVar3[0x144d];
    puVar3[0x144d] = 0xffffffff;
    puVar3[0x2d] = uVar2;
    uVar2 = puVar3[0x144e];
    puVar3[0x144e] = 0xffffffff;
    puVar3[0x2e] = uVar2;
    puVar3[0x2f] = puVar3[0x144f];
    puVar3[0x144f] = 0xffffffff;
    puVar3 = puVar3 + 0x20;
  } while (iVar1 != 0);
  return;
}

