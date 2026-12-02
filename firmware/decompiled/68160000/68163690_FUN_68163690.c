// FUN_68163690 @ 0x68163690 (18 bytes)

int FUN_68163690(int *param_1,int *param_2)

{
  return ((uint)*(ushort *)((int)param_1 + 6) - (uint)*(ushort *)((int)param_2 + 6)) +
         (*param_2 - *param_1) * 8;
}

