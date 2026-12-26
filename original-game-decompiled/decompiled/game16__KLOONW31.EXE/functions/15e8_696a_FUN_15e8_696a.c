
/* ==== FUN_15e8_696a @ 15e8:696a ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_696a(int param_1)
 * body: 15e8:696a-15e8:698a;15e8:6998-15e8:69c0;15e8:69c2-15e8:69e9;15e8:6a0e-15e8:6a2b;15e8:6a2e-15e8:6a32;15e8:6a34-15e8:6a3c;15e8:6a3e-15e8:6a42;15e8:6a44-15e8:6a48;15e8:6a4a-15e8:6a4e;15e8:6a50-15e8:6a54;15e8:6a56-15e8:6a5a;15e8:6a5c-15e8:6a60;15e8:6a62-15e8:6a66;15e8:6a68-15e8:6a6c;15e8:6a6e-15e8:6a72;15e8:6a74-15e8:6a78;15e8:6a7a-15e8:6a7e;15e8:6a80-15e8:6a84;15e8:6a86-15e8:6a8c;15e8:6a8e-15e8:6a94;15e8:6a96-15e8:6a9c;15e8:6a9e-15e8:6aa4;15e8:6aa6-15e8:6aac;15e8:6aae-15e8:6ab4
 */

undefined2 __stdcall16far FUN_15e8_696a(int param_1)

{
  if (param_1 == 0x4e) {
    return 2;
  }
  if (param_1 < 0x4f) {
    switch(param_1) {
    case 0x33:
      return 10;
    case 0x34:
      return 0xb;
    case 0x35:
      return 0xc;
    case 0x36:
      return 0xd;
    case 0x37:
      return 1;
    case 0x38:
      return 0;
    }
  }
  else {
    if (param_1 == 0x285) {
      return 9;
    }
    if (param_1 < 0x286) {
      if (param_1 == 0x1c2) {
        return 0xf;
      }
      if (param_1 < 0x1c3) {
        if (param_1 == 0x69) {
          return 4;
        }
        if (param_1 == 0x1ac) {
          return 3;
        }
        if (param_1 == 0x1c1) {
          return 0xe;
        }
      }
      else {
        if (param_1 == 0x281) {
          return 5;
        }
        if (param_1 == 0x282) {
          return 7;
        }
        if (param_1 == 0x283) {
          return 8;
        }
        if (param_1 == 0x284) {
          return 6;
        }
      }
    }
    else {
      switch(param_1) {
      case 0x287:
        return 0x10;
      case 0x288:
        return 0x11;
      case 0x289:
        return 0x13;
      case 0x28a:
        return 0x12;
      case 0x28b:
        return 0x14;
      case 0x28c:
        return 0x16;
      case 0x28d:
        return 0x15;
      case 0x297:
        return 0x17;
      case 0x298:
        return 0x18;
      }
    }
  }
  return 0xffff;
}


