
/* ==== FUN_15f8_ce04 @ 15f8:ce04 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_ce04(uint param_1, int param_2)
 * body: 15f8:ce04-15f8:ce2a;15f8:ce3a-15f8:ce94;15f8:ce96-15f8:ced4;15f8:ced6-15f8:cf2f;15f8:cf32-15f8:cf37;15f8:cf3a-15f8:cf3e;15f8:cf40-15f8:cf44;15f8:cf46-15f8:cf4a;15f8:cf4c-15f8:cf50;15f8:cf52-15f8:cf56;15f8:cf58-15f8:cf5c;15f8:cf5e-15f8:cf62;15f8:cf64-15f8:cf68;15f8:cf6a-15f8:cf6e;15f8:cf70-15f8:cf74;15f8:cf76-15f8:cf7a;15f8:cf7c-15f8:cf80;15f8:cf82-15f8:cf86;15f8:cf88-15f8:cf8c;15f8:cf8e-15f8:cf94;15f8:cf96-15f8:cf9c;15f8:cf9e-15f8:cfa4;15f8:cfa6-15f8:cfac;15f8:cfae-15f8:cfb4;15f8:cfb6-15f8:cfbc
 */

undefined2 __stdcall16far FUN_15f8_ce04(uint param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 0) {
    if (param_1 == 0x5e) {
      return 0x13;
    }
    if (param_1 < 0x5f) {
      switch(param_1) {
      case 0x47:
        return 4;
      case 0x48:
        return 0x17;
      case 0x49:
        return 0xb;
      case 0x4a:
        return 0x1b;
      case 0x4b:
        return 8;
      case 0x4c:
        return 0xc;
      case 0x4d:
        return 10;
      }
    }
    else {
      if (param_1 == 0x14c) {
        return 0x18;
      }
      if (param_1 < 0x14d) {
        if (param_1 == 0x6c) {
          return 9;
        }
        cVar1 = (char)param_1;
        if (param_1 < 0x6d) {
          if (param_1 == 0x6b) {
            return 0x12;
          }
          if (param_1 < 0x6c) {
            if (cVar1 == '_') {
              return 3;
            }
            if (cVar1 == '`') {
              return 0xe;
            }
            if (cVar1 == 'a') {
              return 0xd;
            }
            if (cVar1 == 'g') {
              return 0x1e;
            }
          }
        }
        else {
          if (param_1 == 0xd9) {
            return 0x1a;
          }
          if (param_1 < 0xda) {
            if (cVar1 == 'm') {
              return 7;
            }
            if (cVar1 == 'n') {
              return 2;
            }
            if (cVar1 == 'o') {
              return 0x16;
            }
            if (cVar1 == -0x7f) {
              return 5;
            }
          }
        }
      }
      else {
        if (param_1 == 0x1d2) {
          return 0x1c;
        }
        if (param_1 < 0x1d3) {
          if (param_1 == 0x152) {
            return 0xf;
          }
          if (param_1 == 0x153) {
            return 0x10;
          }
          if (param_1 == 0x154) {
            return 0x14;
          }
          if (param_1 == 0x155) {
            return 0x15;
          }
          if (param_1 == 0x169) {
            return 0x19;
          }
        }
        else {
          if (param_1 == 0x1da) {
            return 1;
          }
          if (param_1 < 0x1db) {
            if (param_1 == 0x1d3) {
              return 0x20;
            }
            if (param_1 == 0x1d4) {
              return 0x1d;
            }
          }
          else {
            if (param_1 == 0x220) {
              return 0x1f;
            }
            if (param_1 == 0x2ba) {
              return 0x26;
            }
            if (param_1 == 0x2e7) {
              return 0x29;
            }
          }
        }
      }
    }
  }
  return 0;
}


