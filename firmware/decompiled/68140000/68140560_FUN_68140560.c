// FUN_68140560 @ 0x68140560 (320 bytes)

bool FUN_68140560(int param_1,code *param_2,uint param_3,code *param_4,uint param_5,
                 undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined1 auStack_cc [36];
  undefined1 auStack_a8 [64];
  int local_68;
  int local_64;
  undefined1 auStack_60 [20];
  undefined1 auStack_4c [12];
  int local_40;
  int local_28;
  undefined1 auStack_24 [12];
  
  iVar1 = thunk_FUN_68057e7c(*(undefined4 *)(param_1 + 0x24));
  if (((iVar1 != 0) ||
      (iVar1 = thunk_FUN_68057e20(*(undefined4 *)(param_1 + 0x24),auStack_24,&local_28), iVar1 != 0)
      ) || (local_28 != 1)) {
    return false;
  }
  if ((param_3 & 1) != 0 || param_2 != (code *)0x0) {
    piVar2 = (int *)(param_1 + ((int)param_3 >> 1));
    if ((param_3 & 1) != 0) {
      param_2 = *(code **)(param_2 + *piVar2);
    }
    iVar1 = (*param_2)(piVar2,auStack_60);
    if ((iVar1 != 0) && ((param_5 & 1) != 0 || param_4 != (code *)0x0)) {
      piVar2 = (int *)(param_1 + ((int)param_5 >> 1));
      if ((param_5 & 1) != 0) {
        param_4 = *(code **)(param_4 + *piVar2);
      }
      iVar1 = (*param_4)(piVar2,auStack_cc,param_6);
      if (((iVar1 != 0) &&
          (iVar1 = thunk_FUN_68057d52(*(undefined4 *)(param_1 + 0x24),0x1f,auStack_4c), iVar1 == 0))
         && ((local_40 == 1 &&
             (iVar1 = thunk_FUN_68057ea4(*(undefined4 *)(param_1 + 0x24),auStack_4c,auStack_60),
             iVar1 == 0)))) {
        iVar1 = thunk_FUN_68057e20(*(undefined4 *)(param_1 + 0x24),auStack_24,&local_28);
        if (iVar1 != 0) {
          return false;
        }
        if (local_28 != 1) {
          return false;
        }
        local_68 = 0;
        local_64 = 0;
        iVar1 = FUN_68074392(*(undefined4 *)(param_1 + 4),0,&local_64);
        if (iVar1 != 0) {
          return false;
        }
        if (local_64 != 0) {
          iVar1 = thunk_FUN_6805dd70(local_64,param_1 + 0x10,&local_68);
          if ((((iVar1 != 0) || (local_68 == 0)) ||
              (iVar1 = thunk_FUN_680517e4(local_68,auStack_cc,0), iVar1 != 0)) ||
             (iVar1 = thunk_FUN_680517b8(local_68,auStack_a8), iVar1 != 0)) {
            if (local_68 != 0) {
              thunk_FUN_6805dde8();
            }
            if (local_64 != 0) {
              FUN_680743a4();
              return false;
            }
            return false;
          }
          if (local_68 == 0) {
            bVar3 = true;
          }
          else {
            iVar1 = thunk_FUN_6805dde8();
            bVar3 = iVar1 == 0;
          }
          if (local_64 != 0) {
            iVar1 = FUN_680743a4();
            return (bool)(bVar3 & iVar1 == 0);
          }
          return bVar3;
        }
        return false;
      }
    }
  }
  return false;
}

