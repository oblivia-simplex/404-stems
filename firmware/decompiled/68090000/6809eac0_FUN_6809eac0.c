// FUN_6809eac0 @ 0x6809eac0 (338 bytes)

int * FUN_6809eac0(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  iVar2 = param_3 - *(int *)(param_2 + 0x24);
  iVar5 = param_2;
  if ((iVar2 < 0) || (iVar5 = *(int *)(param_2 + 0x28), iVar5 <= iVar2)) {
    iVar2 = param_3 - *(int *)(param_2 + 0x8044);
    if ((iVar2 < 0) || (iVar5 = *(int *)(param_2 + 0x8048), iVar5 <= iVar2)) {
      iVar2 = param_3 - *(int *)(param_2 + 0x10064);
      if ((iVar2 < 0) || (iVar5 = *(int *)(param_2 + 0x10068), iVar5 <= iVar2)) {
        iVar2 = param_3 - *(int *)(param_2 + 0x18084);
        if ((iVar2 < 0) || (iVar5 = *(int *)(param_2 + 0x18088), iVar5 <= iVar2)) {
          uVar11 = 0;
          uVar12 = FUN_680a4738(*(undefined4 *)(param_2 + 8),iVar5,param_3,param_3 >> 0x1f,0);
          if ((int)uVar12 != param_3 || (int)((ulonglong)uVar12 >> 0x20) != param_3 >> 0x1f) {
            return (int *)0x0;
          }
          iVar5 = *(int *)(param_2 + 0x28);
          if (0 < iVar5) {
            uVar11 = 0xffffffff;
          }
          uVar3 = (uint)(0 < iVar5);
          if (0 < iVar5) {
            if (*(int *)(param_2 + 0x8048) < 1) {
              uVar11 = 1;
            }
            if (0x7fffffff < uVar11) {
              if (*(int *)(param_2 + 0x10068) < 1) {
                uVar11 = 2;
              }
              if ((0x7fffffff < uVar11) && (*(int *)(param_2 + 0x18088) < 1)) {
                uVar11 = 3;
              }
            }
            uVar3 = uVar11 >> 0x1f;
          }
          uVar7 = uVar11;
          if (uVar3 != 0) {
            uVar8 = *(uint *)(param_2 + 0x8040);
            uVar3 = (int)*(uint *)(param_2 + 0x20) >> 0x1f;
            uVar6 = *(uint *)(param_2 + 0x20) & ~uVar3;
            uVar9 = uVar8;
            if ((int)uVar8 < (int)uVar6) {
              uVar9 = uVar6;
            }
            uVar7 = 1;
            uVar10 = *(uint *)(param_2 + 0x10060);
            if ((int)uVar8 < (int)uVar6) {
              uVar7 = uVar11 & uVar3;
            }
            uVar11 = uVar9;
            if ((int)uVar9 <= (int)uVar10) {
              uVar11 = uVar10;
            }
            if ((int)uVar9 <= (int)uVar10) {
              uVar7 = 2;
            }
            if ((int)uVar11 <= *(int *)(param_2 + 0x18080)) {
              uVar7 = 3;
            }
            if (3 < uVar7) {
              return (int *)0x0;
            }
          }
          iVar2 = param_2 + uVar7 * 0x8020;
          uVar4 = *(undefined4 *)(param_2 + 8);
          *(int *)(iVar2 + 0x24) = param_3;
          iVar5 = FUN_680a4708(uVar4,iVar2 + 0x40,0x8000);
          *(int *)(iVar2 + 0x28) = iVar5;
          *(int *)(iVar2 + 0x20) = 0;
          if (1 < iVar5) {
            return (int *)(iVar2 + 0x20);
          }
          *(int *)(iVar2 + 0x24) = 0;
          *(int *)(iVar2 + 0x28) = 0;
          return (int *)0x0;
        }
        iVar5 = 3;
      }
      else {
        iVar5 = 2;
      }
    }
    else {
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 0;
  }
  piVar1 = (int *)(param_2 + iVar5 * 0x8020 + 0x20);
  *piVar1 = iVar2;
  return piVar1;
}

