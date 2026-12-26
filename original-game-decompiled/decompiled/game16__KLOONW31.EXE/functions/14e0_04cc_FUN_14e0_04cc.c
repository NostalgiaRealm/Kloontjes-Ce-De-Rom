
/* ==== FUN_14e0_04cc @ 14e0:04cc ==== 
 * signature: undefined2 __stdcall16far FUN_14e0_04cc(uint param_1, int param_2)
 * body: 14e0:04cc-14e0:04f0;14e0:0502-14e0:0510;14e0:0512-14e0:0516;14e0:0518-14e0:051c;14e0:051e-14e0:0522;14e0:0524-14e0:052c;14e0:052e-14e0:0536;14e0:0538-14e0:0540;14e0:0542-14e0:054a;14e0:054c-14e0:0554;14e0:0556-14e0:055e
 */

undefined2 __stdcall16far FUN_14e0_04cc(uint param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1 == 0x2b2) {
      return 0xff9b;
    }
    if (param_1 < 0x2b3) {
      switch(param_1) {
      case 0x26d:
        return 0xffff;
      case 0x26e:
        return 0xff9a;
      case 0x26f:
        return 0xfffe;
      case 0x270:
        return 0xfffd;
      case 0x271:
        return 0xfffc;
      case 0x272:
        return 0xfffb;
      case 0x273:
        return 0xfffa;
      case 0x274:
        return 0xfff9;
      }
    }
    else if (param_1 == 0x2b3) {
      return 0xfff8;
    }
  }
  return 0xff38;
}


