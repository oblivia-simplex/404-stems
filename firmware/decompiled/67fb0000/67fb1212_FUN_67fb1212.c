// FUN_67fb1212 @ 0x67fb1212 (118 bytes)

int FUN_67fb1212(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 4);
  if (piVar2 != (int *)0x0) {
    if ((int *)*piVar2 == piVar2) {
      if (((char)piVar2[5] != '\x02') && ((char)piVar2[5] != '\x01')) {
        *(undefined1 *)(piVar2 + 5) = 1;
        if ((*(code **)(param_3 + 0x34) != (code *)0x0) &&
           (iVar1 = (**(code **)(param_3 + 0x34))(param_2,param_3), iVar1 < 0)) {
          return iVar1;
        }
      }
    }
    else {
      if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1c) >> 0x1c == 1) {
        if (*(int *)(param_2 + 0x10) < 0) {
          *(int *)(param_3 + 0x70) = *(int *)(param_3 + 0x70) + -1;
        }
        else {
          *(int *)(param_3 + 0x68) = *(int *)(param_3 + 0x68) + -1;
        }
      }
      else if (*(int *)(param_2 + 0x10) < 0) {
        *(int *)(param_3 + 0x74) = *(int *)(param_3 + 0x74) + -1;
      }
      else {
        *(int *)(param_3 + 0x6c) = *(int *)(param_3 + 0x6c) + -1;
      }
      FUN_67fb10ca(piVar2);
      *piVar2 = (int)piVar2;
      piVar2[1] = (int)piVar2;
      *(undefined4 *)(param_2 + 0x20) = 0xffffffbe;
      *(undefined1 *)(piVar2 + 5) = 2;
    }
  }
  return 0;
}

