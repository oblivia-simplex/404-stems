// FUN_67feb318 @ 0x67feb318 (370 bytes)

void FUN_67feb318(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x44c) {
    if (param_2 < 700) {
      if (param_2 == 200) {
        uVar1 = 0x802d6380;
        uVar2 = 0x802e0920;
      }
      else if (param_2 == 400) {
        uVar1 = 0x802d66a0;
        uVar2 = 0x802e0c40;
      }
      else {
        if (param_2 != 600) {
          return;
        }
        uVar1 = 0x802d6ce0;
        uVar2 = 0x802e1280;
      }
    }
    else if (param_2 < 900) {
      if (param_2 == 700) {
        uVar1 = 0x802d7640;
        uVar2 = uVar1;
      }
      else {
        if (param_2 != 800) {
          return;
        }
        uVar1 = 0x802d8130;
        uVar2 = 0x802e1be0;
      }
    }
    else if (param_2 == 900) {
      uVar1 = 0x802d8db0;
      uVar2 = uVar1;
    }
    else {
      if (param_2 != 1000) {
        return;
      }
      uVar1 = 0x802c9ea0;
      uVar2 = 0x802d9bc0;
    }
  }
  else if (param_2 < 0x5dc) {
    if (param_2 < 0x514) {
      if (param_2 == 0x44c) {
        uVar1 = 0x802cae40;
        uVar2 = uVar1;
      }
      else {
        if (param_2 != 0x4b0) {
          return;
        }
        uVar1 = 0x802cbf70;
        uVar2 = 0x802dab60;
      }
    }
    else if (param_2 == 0x514) {
      uVar1 = 0x802cd230;
      uVar2 = uVar1;
    }
    else {
      if (param_2 != 0x578) {
        return;
      }
      uVar1 = 0x802ce680;
      uVar2 = 0x802dbe20;
    }
  }
  else if (param_2 < 0x6a4) {
    if (param_2 == 0x5dc) {
      uVar1 = 0x802cfc60;
      uVar2 = uVar1;
    }
    else {
      if (param_2 != 0x640) {
        return;
      }
      uVar1 = 0x802d13d0;
      uVar2 = 0x802dd400;
    }
  }
  else if (param_2 == 0x6a4) {
    uVar1 = 0x802d2cd0;
    uVar2 = uVar1;
  }
  else {
    if (param_2 != 0x708) {
      return;
    }
    uVar1 = 0x802d4760;
    uVar2 = 0x802ded00;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return;
}

