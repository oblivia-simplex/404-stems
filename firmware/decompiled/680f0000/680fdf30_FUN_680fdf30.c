// FUN_680fdf30 @ 0x680fdf30 (90 bytes)

undefined4 FUN_680fdf30(int param_1)

{
  undefined4 *puVar1;
  
  FUN_68085638();
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_680a88f8(*puVar1);
    FUN_680a88f8(puVar1[1]);
    FUN_680a88f8(puVar1[2]);
    FUN_680a88f8(puVar1[3]);
    thunk_FUN_680a8768(puVar1);
  }
  FUN_6807fcd8(0x802499cc,0);
  FUN_6807f328(0x802499cc);
  FUN_6815c210(0x802499cc,0);
  FUN_6815c208(0x802499cc,0);
  (**(code **)(iRam802499cc + 0xfc))();
  return 0;
}

