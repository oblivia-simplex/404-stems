// FUN_680260c0 @ 0x680260c0 (330 bytes)

undefined4 FUN_680260c0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  func_0x68074338(0,0);
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbf2] = sys_get(&DAT_80591adc,0x1ca,0);
  FUN_67ffa594(0,0);
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbf2] == '\0') {
    uStack_3c = 0x80033bcd;
    uStack_38 = 0x80033c85;
    uStack_34 = 0x80033d53;
    uStack_30 = 0x80033d69;
    uStack_2c = 0x80033d99;
    uStack_28 = 0x80033d9d;
  }
  else {
    uStack_3c = 0x80034ba1;
    uStack_38 = 0x80034bc9;
    uStack_34 = 0x80034c15;
    uStack_30 = 0x80034c19;
    uStack_2c = 0x80034c1d;
    uStack_28 = 0x80034c21;
  }
  FUN_67ffa602(&uStack_3c);
  if (cRam80591880 == '\x01') {
    iVar7 = 0x58;
    iVar6 = -0x7fa077f4;
    iVar8 = 0;
    uVar5 = 0;
    iVar4 = 0;
    do {
      iVar2 = func_0x6807437a(iRam805918a0 + iVar8,(undefined4 *)(iVar4 + -0x7fa6e75c));
      if ((iVar2 != 0) ||
         (iVar2 = FUN_68074392(*(undefined4 *)(iVar4 + -0x7fa6e75c),0,iVar4 + -0x7fa6e754),
         iVar2 != 0)) {
        return 0xffffffff;
      }
      uVar5 = uVar5 + 1;
      iVar8 = iVar8 + 8;
      *(undefined4 *)(iVar4 * 3 + -0x7fa6e730) = *(undefined4 *)(iVar4 + -0x7fa6e754);
      *(int *)(iVar4 * 3 + -0x7fa6e72c) = iVar6;
      cVar1 = cRam80591880;
      *(undefined1 **)(iVar4 + -0x7fa6e74c) = &DAT_80591878 + iVar7;
      iVar6 = iVar6 + 0x14;
      uVar3 = 0;
      if (cVar1 != '\0') {
        uVar3 = 2;
      }
      iVar7 = iVar7 + 0xc;
      *(undefined4 *)(iVar4 + -0x7fa6e748) = 0;
      iVar4 = iVar4 + 4;
    } while (uVar5 < uVar3);
    return 0;
  }
  return 0;
}

