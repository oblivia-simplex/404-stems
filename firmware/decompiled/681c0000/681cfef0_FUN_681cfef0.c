// FUN_681cfef0 @ 0x681cfef0 (46 bytes)

void FUN_681cfef0(undefined2 param_1)

{
  undefined2 *unaff_r4;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  *unaff_r4 = param_1;
  do {
    coprocessor_loadlong(0xf,in_cr15,unaff_r8);
    coprocessor_function2(0xf,0xf,6,in_cr15,in_cr8,in_cr0);
    unaff_r8 = unaff_r8 + 0x200;
  } while( true );
}

