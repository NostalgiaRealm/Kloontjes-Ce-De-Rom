
/* ==== FUN_1608_70c6 @ 1608:70c6 ==== 
 * signature: uint __stdcall16far FUN_1608_70c6(uint param_1, int param_2)
 * body: 1608:70c6-1608:70ef;1608:7104-1608:7144;1608:7146-1608:715a;1608:715c-1608:716a;1608:716c-1608:7183;1608:7186-1608:718a;1608:718c-1608:7190;1608:7192-1608:7196;1608:7198-1608:719c;1608:719e-1608:71a2;1608:71a4-1608:71a8;1608:71aa-1608:71ae;1608:71b0-1608:71b4;1608:71b6-1608:71ba;1608:71bc-1608:71c0;1608:71c2-1608:71c6;1608:71c8-1608:71cc;1608:71ce-1608:71d2;1608:71d4-1608:71dc;1608:71de-1608:71e6;1608:71e8-1608:71f0;1608:71f2-1608:71fa;1608:71fc-1608:7204;1608:7206-1608:720d
 */

uint __stdcall16far FUN_1608_70c6(uint param_1,int param_2)

{
  if (param_2 == -0x7ffc) {
    if (param_1 == 0x50) {
      param_1 = 0xffda;
    }
    else if (param_1 < 0x51) {
      switch(param_1) {
      case 1:
        param_1 = 0xffce;
        break;
      case 2:
        param_1 = 0xff94;
        break;
      case 3:
        param_1 = 0x1f8;
        break;
      case 4:
        param_1 = 0x1f9;
        break;
      case 5:
        param_1 = 0x1fa;
        break;
      case 6:
        param_1 = 0xffd5;
        break;
      case 7:
        param_1 = 0x1fb;
        break;
      case 8:
        param_1 = 0x1fc;
        break;
      case 9:
        param_1 = 0x1fd;
        break;
      case 10:
        param_1 = 0x1fe;
      }
    }
    else if (param_1 == 900) {
      param_1 = 0xffd3;
    }
    else if (param_1 < 0x385) {
      if (param_1 == 0x51) {
        param_1 = 0xffcf;
      }
      else {
        if (param_1 != 0x53) {
          if (param_1 == 0x54) {
            return 0xffd9;
          }
          if (param_1 == 0x55) {
            return 0xffca;
          }
          if (param_1 != 0x56) {
            return param_1;
          }
        }
        param_1 = 0xffdc;
      }
    }
    else {
      if (param_1 == 0x388) {
        return 0xffd1;
      }
      if (param_1 < 0x389) {
        if (param_1 == 0x386) {
          param_1 = 0xffd0;
        }
        else if (param_1 == 0x387) {
          return 0xffde;
        }
      }
      else {
        if (param_1 == 0x389) {
          return 0xffdb;
        }
        if (param_1 == 0x12e0) {
          return 0x1f6;
        }
        if (param_1 == 0x12e1) {
          return 0x1f7;
        }
      }
    }
  }
  else if (param_1 == 0 && param_2 == 0) {
    param_1 = 0;
  }
  return param_1;
}


