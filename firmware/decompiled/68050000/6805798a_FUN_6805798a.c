// FUN_6805798a @ 0x6805798a (188 bytes)

int FUN_6805798a(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_2c4 [512];
  undefined1 auStack_c4 [16];
  uint uStack_b4;
  undefined1 auStack_a0 [12];
  int iStack_94;
  uint uStack_8c;
  int iStack_88;
  undefined1 auStack_7c [92];
  undefined4 uStack_20;
  
  iVar1 = FUN_68053fc8(param_1,&uStack_20);
  if (iVar1 == 0) {
    FUN_6807f3a2(param_2,0,0xc);
    iVar1 = FUN_6805c39a(uStack_20,auStack_7c,auStack_2c4,0x200);
    if (iVar1 == 0) {
      FUN_6807f3a2(auStack_a0,0,0x24);
      iVar1 = FUN_68058206(param_1,0x1c,auStack_a0,auStack_2c4,0x200);
      if ((iVar1 == 0) && (iVar1 = FUN_68053f7a(uStack_20,auStack_c4), iVar1 == 0)) {
        uVar5 = 0;
        uVar4 = 0;
        iVar1 = iStack_88 + uStack_8c;
        uVar3 = 0;
        while( true ) {
          iVar2 = FUN_68057738(auStack_a0,auStack_7c,iVar1,auStack_2c4,0x200);
          if (iVar2 != 0) break;
          if (iStack_94 == 0x10) {
            uVar4 = uVar4 + 1;
            uVar5 = uVar5 + uStack_8c;
            if (uVar3 < uStack_8c) {
              uVar3 = uStack_8c;
            }
          }
        }
        *param_2 = (uint)((ulonglong)uVar5 * (ulonglong)uStack_b4) >> 10 |
                   (int)((ulonglong)uVar5 * (ulonglong)uStack_b4 >> 0x20) << 0x16;
        param_2[1] = (int)((ulonglong)uVar3 * (ulonglong)uStack_b4 >> 0x20) << 0x16 |
                     (uint)((ulonglong)uVar3 * (ulonglong)uStack_b4) >> 10;
        param_2[2] = uVar4;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

