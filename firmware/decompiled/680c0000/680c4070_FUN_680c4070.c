// FUN_680c4070 @ 0x680c4070 (250 bytes)

undefined4 FUN_680c4070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte local_2d0 [512];
  undefined1 auStack_d0 [20];
  undefined1 auStack_bc [152];
  
  FUN_67ff7020(auStack_d0);
  FUN_680b2b28(param_1 + 4,param_3);
  iVar2 = FUN_67ff7030(auStack_d0,param_1 + 4);
  if (iVar2 != 0) {
    iVar2 = FUN_67ff7150(auStack_d0);
    if ((0 < iVar2) && (pbVar3 = (byte *)thunk_FUN_680a8728(), pbVar3 != (byte *)0x0)) {
      iVar4 = FUN_6809b200(auStack_d0,pbVar3,iVar2);
      if (iVar4 == iVar2) {
        iVar4 = 0x200;
        iVar2 = 0;
        pbVar1 = pbVar3;
        pbVar5 = local_2d0;
LAB_680c40f2:
        while (pbVar9 = pbVar1, iVar7 = iVar2, 1 < iVar4) {
          iVar4 = iVar4 + -1;
          bVar6 = *pbVar9;
          uVar8 = (uint)bVar6;
          if ((uVar8 == 10) || (uVar8 == 0xd)) {
            iVar2 = 0;
            pbVar1 = pbVar9 + 1;
            if (iVar7 != 0) {
LAB_680c410c:
              pbVar9 = pbVar9 + 1;
              break;
            }
          }
          else {
            if (uVar8 == 0) goto LAB_680c410c;
            if (0x7d < uVar8 - 1) {
              bVar6 = 0x2e;
            }
            *pbVar5 = bVar6;
            iVar2 = iVar7 + 1;
            pbVar1 = pbVar9 + 1;
            pbVar5 = pbVar5 + 1;
          }
        }
        *pbVar5 = 0;
        if (0 < iVar7) {
          FUN_68091c00(auStack_bc);
          if (local_2d0[0] != 0x2f) {
            FUN_68091c48(auStack_bc,local_2d0);
            FUN_6805bd60(param_1,param_2,auStack_bc,param_4);
          }
          FUN_68091be0(auStack_bc);
          iVar4 = 0x200;
          iVar2 = 0;
          pbVar1 = pbVar9;
          pbVar5 = local_2d0;
          goto LAB_680c40f2;
        }
      }
      thunk_FUN_680a8768(pbVar3);
    }
    FUN_67ff7108(auStack_d0);
  }
  FUN_68082fe8(auStack_d0);
  return 0;
}

