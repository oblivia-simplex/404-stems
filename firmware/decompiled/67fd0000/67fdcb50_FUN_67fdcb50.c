// FUN_67fdcb50 @ 0x67fdcb50 (258 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fdcb50(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  uint3 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if (0 < (int)param_4) {
    do {
      _DAT_80cfec9c = 0x37a41f0;
      uVar5 = param_4;
      if (0x4fff < (int)param_4) {
        uVar5 = 0x5000;
      }
      _DAT_80cfeca0 =
           CONCAT13((char)((param_2 & 0x1fffff) >> 0xe),
                    CONCAT12((char)((param_2 & 0xfffffff) >> 0x15),
                             CONCAT11((byte)((int)param_2 >> 0x1c) & 0x7f,6)));
      bVar2 = (byte)((int)uVar5 >> 0x1c);
      if ((int)param_4 < 0x5001) {
        bVar2 = bVar2 | 0x40;
      }
      _DAT_80cfeca4 =
           CONCAT13((char)(uVar5 >> 0x15),
                    CONCAT12(bVar2,CONCAT11((char)param_2,(char)((param_2 & 0x3fff) >> 7)))) &
           0xffff7fff;
      _DAT_80cfeca8 = CONCAT11((byte)((uVar5 << 0x12) >> 0x19),(char)(uVar5 >> 0xe));
      uVar1 = CONCAT12((char)uVar5,_DAT_80cfeca8);
      _DAT_80cfeca8 = CONCAT13(0xf7,uVar1) & 0xff7fffff;
      if (param_3 == 0) {
        iVar4 = 0x11;
        _DAT_80cfeca8 = uVar1 & 0x7fffff;
      }
      else {
        thunk_EXT_FUN_0000f64e(&DAT_80cfecab,param_3,uVar5);
        iVar4 = uVar5 + 0x10;
      }
      *(undefined1 *)(iVar4 + -0x7f301365) = 0xf7;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      (**(code **)*param_1)(param_1,&DAT_80cfec9c);
      if ((int)param_1[3] < 0) {
        return 0;
      }
      param_4 = param_4 - uVar5;
      param_3 = param_3 + uVar5;
    } while (0 < (int)param_4);
  }
  uVar3 = FUN_67fe5fc0(param_1);
  return uVar3;
}

