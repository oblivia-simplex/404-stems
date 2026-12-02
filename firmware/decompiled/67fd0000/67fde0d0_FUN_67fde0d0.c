// FUN_67fde0d0 @ 0x67fde0d0 (294 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fde0d0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  byte local_20;
  byte local_1f;
  byte local_1e;
  
  FUN_67fe4c18();
  FUN_68085780(param_1);
  iVar1 = FUN_68086438();
  if (0 < iVar1) {
    do {
      iVar2 = FUN_680869e0(iVar1,&local_20);
      if (iVar2 < 1) break;
    } while (local_1f == 0x80);
    FUN_680864b8(iVar1);
    if (0 < iVar2) {
      FUN_68085780(param_1);
      iVar1 = FUN_68086438();
      if (iVar1 < 0) {
        return 0;
      }
      FUN_68069e18(iVar1,0xb);
      FUN_68086080(iVar1);
      if (param_2 == 1) {
        FUN_67fe0d58(&local_20,auStack_24,&iStack_28,&local_2c);
        iVar2 = iStack_28;
        iVar7 = local_2c;
      }
      else {
        iVar2 = *(int *)(_DAT_80591f60 + 0x38);
        iVar7 = *(int *)(_DAT_80591f60 + 0x3c);
      }
      FUN_68087820((int)(short)param_1,1,0);
      iVar3 = FUN_6809f938();
      iVar4 = FUN_680869e0(iVar1,&local_20);
      if (0 < iVar4) {
        iVar4 = 0;
        do {
          uVar6 = (uint)local_1f;
          if (uVar6 != 0x8c) {
            if (uVar6 == 0x80) {
              if (local_20 == 0) goto LAB_67fde194;
            }
            else if (((iVar4 < iVar3 * 0x1e0 * iVar7) && (iVar3 * 0x1e0 * iVar2 <= iVar4)) &&
                    (-1 < (char)local_1f)) {
              iVar5 = uVar6 + (local_1e & 0xf) * 0x50 + -0x2f;
              if (uVar6 == 0x2e) {
                iVar5 = 0xa0;
              }
              if (iVar5 < 0xa1) {
                FUN_67fe4bf8();
              }
            }
            iVar4 = iVar4 + (uint)local_20;
          }
LAB_67fde194:
          iVar5 = FUN_680869e0(iVar1,&local_20);
        } while (0 < iVar5);
      }
      FUN_680864b8(iVar1);
    }
  }
  return 1;
}

