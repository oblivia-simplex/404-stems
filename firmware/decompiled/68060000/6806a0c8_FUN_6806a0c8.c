// FUN_6806a0c8 @ 0x6806a0c8 (36 bytes)

uint FUN_6806a0c8(undefined4 param_1,uint param_2,int param_3)

{
  return (int)(param_2 & 0xff) / param_3 & 0xffU |
         ((int)((param_2 & 0xffff) >> 8) / param_3 & 0xffU) << 8 |
         ((int)((param_2 & 0xffffff) >> 0x10) / param_3 & 0xffU) << 0x10;
}

