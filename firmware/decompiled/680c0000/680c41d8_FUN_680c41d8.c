// FUN_680c41d8 @ 0x680c41d8 (200 bytes)

void FUN_680c41d8(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_18;
  undefined1 auStack_14 [4];
  
  if ((((param_2 < 10) && (piVar1 = param_1 + 5, -1 < (short)*piVar1)) &&
      (iVar2 = FUN_68087bd0(0x82e02518,piVar1), iVar2 == 0)) &&
     (iVar2 = FUN_680354e8(0x82e02518,piVar1), iVar2 != 0)) {
    FUN_68035590(0x82e02518,piVar1,auStack_14,&local_18);
    iVar2 = 1;
    iVar3 = 1;
    if (9 < local_18) {
      if (local_18 < 100) {
        iVar3 = 2;
      }
      else if (local_18 < 1000) {
        iVar3 = 3;
      }
      else if (local_18 < 10000) {
        iVar3 = 4;
      }
      else if (local_18 < 100000) {
        iVar3 = 5;
      }
      else if (local_18 < 1000000) {
        iVar3 = 6;
      }
      else {
        iVar3 = 8;
        if (local_18 < 10000000) {
          iVar3 = 7;
        }
      }
    }
    param_1[1] = iVar3;
    *(undefined1 *)(param_1 + 3) = 1;
    if (param_1[2] < iVar3) {
      iVar3 = *param_1 * 10;
      iVar2 = param_1[2] + 1;
    }
    else {
      iVar3 = 0;
    }
    *param_1 = iVar3 + param_2;
    param_1[2] = iVar2;
  }
  return;
}

