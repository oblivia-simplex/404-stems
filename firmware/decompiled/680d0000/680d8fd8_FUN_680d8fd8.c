// FUN_680d8fd8 @ 0x680d8fd8 (128 bytes)

void FUN_680d8fd8(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  FUN_680d8bc8();
  uVar2 = FUN_68148dc0(*(undefined4 *)(param_1 + 0x34));
  FUN_6808a8b8(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),(int)sRam80bcd1f0);
  sVar1 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),0x680d91e0);
                    /* "ABCDEFGHIJKLMNOPQRSTUVWXYZ" */
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),6,0x88,s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_680d91e4);
                    /* "abcdefghijklmnopqrstuvwxyz" */
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),6,(int)(short)(sVar1 + 0x8a),
               s_abcdefghijklmnopqrstuvwxyz_680d9200);
                    /* "0123456789~!@#$%^&*()_+-=" */
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),6,(int)(short)(sVar1 + sVar1 + 0x8a + 2),
               s_0123456789________________680d921c);
                    /* WARNING: Could not recover jumptable at 0x6809db9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x34) + 0x58))
            ((int *)**(undefined4 **)(param_1 + 0x34),uVar2);
  return;
}

