// FUN_68068f82 @ 0x68068f82 (96 bytes)

undefined4 FUN_68068f82(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != (undefined4 *)0x0)) {
                    /* "RRaArrAa" */
    if (((*param_1 == DAT_680692ac) && (param_1[0x79] == DAT_680692b0)) &&
       (param_1[0x7f] == DAT_680692b4)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    *param_2 = uVar1;
    return 0;
  }
  return 1;
}

