
/* ==== FUN_15f8_939a @ 15f8:939a ==== 
 * signature: uint __stdcall16far FUN_15f8_939a(uint param_1, int param_2)
 * body: 15f8:939a-15f8:93d8;15f8:93da-15f8:93f9;15f8:940c-15f8:9420;15f8:9422-15f8:942d;15f8:9430-15f8:9434;15f8:9436-15f8:943a;15f8:943c-15f8:9440;15f8:9442-15f8:9446;15f8:9448-15f8:944c;15f8:944e-15f8:9452;15f8:9454-15f8:9458;15f8:945a-15f8:945e;15f8:9460-15f8:9464;15f8:9466-15f8:946a;15f8:946c-15f8:9470;15f8:9472-15f8:9476;15f8:9478-15f8:947c;15f8:947e-15f8:9486;15f8:9488-15f8:9490;15f8:9492-15f8:949a;15f8:949c-15f8:94a4;15f8:94a6-15f8:94b6
 */

uint __stdcall16far FUN_15f8_939a(uint param_1,int param_2)

{
  if (param_2 == -0x7ffc) {
    if (param_1 == 0x7dc) {
      return 10;
    }
    if (param_1 < 0x7dd) {
      if (param_1 == 0x7d7) {
        return 3;
      }
      if (param_1 < 0x7d8) {
        if (param_1 == 2) {
          return 2;
        }
        if (param_1 == 0x7d5) {
          return 0x37;
        }
        if (param_1 == 0x7d6) {
          return 0x39;
        }
      }
      else {
        if (param_1 == 0x7d8) {
          return 0x3d;
        }
        if (param_1 == 0x7d9) {
          return 7;
        }
        if (param_1 == 0x7da) {
          return 0xb;
        }
        if (param_1 == 0x7db) {
          return 9;
        }
      }
    }
    else {
      switch(param_1) {
      case 0x7dd:
        return 0xf;
      case 0x7de:
        return 0xe;
      case 0x7df:
        return 0x1c;
      case 0x7e0:
        return 0x14;
      case 0x7e1:
        return 0x15;
      case 0x7e2:
        return 0x16;
      case 0x7e3:
        return 0x17;
      case 0x7e4:
        return 0x18;
      case 0x7e5:
        return 0x19;
      }
    }
  }
  else if (param_2 == 0) {
    if (param_1 == 0) {
      return 0;
    }
    if (param_1 == 0x10) {
      return 0x23;
    }
  }
  if ((0x67 < (int)param_1) || ((int)param_1 < 1)) {
    param_1 = 0x61;
  }
  return param_1;
}


