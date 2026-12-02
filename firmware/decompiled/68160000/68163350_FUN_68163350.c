// FUN_68163350 @ 0x68163350 (788 bytes)

uint FUN_68163350(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  
  uVar6 = param_2 >> 0x10;
  for (; 0x1f < param_3; param_3 = param_3 - 0x20) {
    uVar2 = uVar6 & 0xffff;
    if (uVar2 == 8) {
      param_2 = (uint)*param_1;
      uVar2 = 8;
LAB_681633dc:
      uVar6 = 0x20 - uVar2;
      uVar3 = param_2 & ~(-1 << (uVar2 & 0xff)) & 0xffff;
      if (uVar2 < 0x19) {
        do {
          pbVar1 = param_1;
          param_1 = pbVar1 + 4;
          uVar3 = (uint)pbVar1[1] | uVar3 << 8;
          if (uVar6 - 8 < 8) {
            param_1 = pbVar1 + 2;
            uVar2 = uVar6 - 8;
            goto joined_r0x68163460;
          }
          uVar3 = (uint)pbVar1[2] | uVar3 << 8;
          if (uVar6 - 0x10 < 8) {
            param_1 = pbVar1 + 3;
            uVar2 = uVar6 - 0x10;
            goto joined_r0x68163460;
          }
          uVar3 = (uint)pbVar1[3] | uVar3 << 8;
          uVar2 = uVar6 - 0x18;
          if (uVar6 - 0x18 < 8) goto joined_r0x68163460;
          uVar6 = uVar6 - 0x20;
          uVar3 = (uint)*param_1 | uVar3 << 8;
        } while (7 < uVar6);
        param_1 = pbVar1 + 5;
        uVar2 = uVar6;
      }
      else {
        param_1 = param_1 + 1;
        uVar2 = uVar6;
      }
joined_r0x68163460:
      if (uVar2 == 0) {
        uVar6 = 8;
      }
      else {
        param_2 = (uint)*param_1;
        uVar6 = 8 - uVar2;
        uVar3 = (uint)(*param_1 >> (uVar6 & 0xff)) | uVar3 << (uVar2 & 0xff);
      }
    }
    else {
      if (uVar2 < 0x21) goto LAB_681633dc;
      uVar6 = uVar6 - 0x20;
      uVar3 = 0;
    }
    uVar2 = (uint)*(ushort *)(((param_4 << 0x10 ^ uVar3) >> 0x18) * 2 + -0x7fdd27e0) ^ param_4 << 8;
    uVar2 = (uint)*(ushort *)(((uVar2 >> 8 ^ uVar3 >> 0x10) & 0xff) * 2 + -0x7fdd27e0) ^ uVar2 << 8;
    uVar2 = (uint)*(ushort *)((((uVar2 ^ uVar3) & 0xffff) >> 8) * 2 + -0x7fdd27e0) ^ uVar2 << 8;
    param_4 = (uint)*(ushort *)(((uVar3 ^ uVar2 >> 8) & 0xff) * 2 + -0x7fdd27e0) ^ uVar2 << 8;
  }
  uVar5 = (ushort)uVar6;
  if (param_3 >> 3 != 1) {
    if (param_3 >> 3 != 2) {
      if (param_3 >> 3 != 3) goto LAB_6816360a;
      uVar2 = uVar6 & 0xffff;
      if (uVar2 == 8) {
        param_2 = (uint)*param_1;
        uVar2 = 8;
LAB_681634c4:
        uVar6 = param_2 & ~(-1 << (uVar2 & 0xff)) & 0xffff;
        if (uVar2 == 0) {
          uVar6 = (uint)param_1[1];
          param_1 = param_1 + 2;
          uVar5 = 8;
        }
        else {
          uVar3 = 8 - uVar2;
          param_1 = param_1 + 1;
          if (uVar3 == 0) {
            uVar5 = 8;
          }
          else {
            param_2 = (uint)*param_1;
            uVar5 = 8 - (short)uVar3;
            uVar6 = uVar6 << (uVar3 & 0xff) | (uint)(*param_1 >> (uVar2 & 0xff));
          }
        }
      }
      else {
        if (uVar2 < 9) goto LAB_681634c4;
        uVar5 = (ushort)(uVar2 - 8);
        uVar6 = (param_2 & ~(-1 << (uVar6 & 0xff)) & 0xffff) >> (uVar2 - 8 & 0xff);
      }
      param_4 = (uint)*(ushort *)(((param_4 >> 8 ^ uVar6) & 0xff) * 2 + -0x7fdd27e0) ^ param_4 << 8;
    }
    uVar6 = (uint)uVar5;
    if (uVar6 == 8) {
      param_2 = (uint)*param_1;
      uVar6 = 8;
LAB_68163540:
      uVar2 = param_2 & ~(-1 << (uVar6 & 0xff)) & 0xffff;
      if (uVar6 == 0) {
        uVar2 = (uint)param_1[1];
        param_1 = param_1 + 2;
        uVar5 = 8;
      }
      else {
        uVar3 = 8 - uVar6;
        param_1 = param_1 + 1;
        if (uVar3 == 0) {
          uVar5 = 8;
        }
        else {
          param_2 = (uint)*param_1;
          uVar5 = 8 - (short)uVar3;
          uVar2 = uVar2 << (uVar3 & 0xff) | (uint)(*param_1 >> (uVar6 & 0xff));
        }
      }
    }
    else {
      if (uVar6 < 9) goto LAB_68163540;
      uVar5 = (ushort)(uVar6 - 8);
      uVar2 = (param_2 & ~(-1 << (uVar6 & 0xff)) & 0xffff) >> (uVar6 - 8 & 0xff);
    }
    param_4 = (uint)*(ushort *)(((param_4 >> 8 ^ uVar2) & 0xff) * 2 + -0x7fdd27e0) ^ param_4 << 8;
  }
  uVar2 = (uint)uVar5;
  if (uVar2 == 8) {
    param_2 = (uint)*param_1;
    uVar2 = 8;
LAB_681635bc:
    uVar3 = param_2 & ~(-1 << (uVar2 & 0xff)) & 0xffff;
    if (uVar2 == 0) {
      uVar3 = (uint)param_1[1];
      param_1 = param_1 + 2;
      uVar6 = 8;
    }
    else {
      uVar4 = 8 - uVar2;
      param_1 = param_1 + 1;
      if (uVar4 == 0) {
        uVar6 = 8;
      }
      else {
        param_2 = (uint)*param_1;
        uVar6 = 8 - uVar4;
        uVar3 = uVar3 << (uVar4 & 0xff) | (uint)(*param_1 >> (uVar2 & 0xff));
      }
    }
  }
  else {
    if (uVar2 < 9) goto LAB_681635bc;
    uVar6 = uVar2 - 8;
    uVar3 = (param_2 & ~(-1 << (uVar2 & 0xff)) & 0xffff) >> (uVar6 & 0xff);
  }
  param_3 = param_3 & 7;
  param_4 = (uint)*(ushort *)(((param_4 >> 8 ^ uVar3) & 0xff) * 2 + -0x7fdd27e0) ^ param_4 << 8;
LAB_6816360a:
  if (param_3 == 0) {
    return param_4 & 0xffff;
  }
  do {
    uVar2 = uVar6 & 0xffff;
    if (uVar2 == 8) {
      param_2 = (uint)*param_1;
      uVar2 = 8;
LAB_6816361c:
      uVar6 = uVar2 - 1;
      uVar3 = (param_2 & ~(-1 << (uVar2 & 0xff)) & 0xffff) >> (uVar6 & 0xff);
    }
    else {
      if (1 < uVar2) goto LAB_6816361c;
      param_1 = param_1 + 1;
      uVar3 = param_2 & ~(-1 << (uVar6 & 0xff)) & 0xffff;
      if (1 - uVar2 == 0) {
        uVar6 = 8;
      }
      else {
        param_2 = (uint)*param_1;
        uVar6 = 7;
        uVar3 = (uint)(*param_1 >> (uVar2 + 7 & 0xff)) | uVar3 << (1 - uVar2 & 0xff);
      }
    }
    param_3 = param_3 - 1;
    uVar2 = param_4 << 1 ^ 0x8005;
    if (((uVar3 ^ param_4 >> 0xf) & 1) == 0) {
      uVar2 = param_4 << 1;
    }
    param_4 = uVar2;
    if (param_3 == 0) {
      return param_4 & 0xffff;
    }
  } while( true );
}

