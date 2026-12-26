
/* ==== FUN_1518_0666 @ 1518:0666 ==== 
 * signature: undefined __stdcall16far FUN_1518_0666(int param_1, long * param_2, undefined2 param_3)
 * body: 1518:0666-1518:069a;1518:069c-1518:06b0;1518:06b2-1518:06b6;1518:06b8-1518:06bc;1518:06be-1518:06c2;1518:06c4-1518:06e2
 */

void __stdcall16far FUN_1518_0666(int param_1,long *param_2,undefined2 param_3)

{
  long *plVar1;
  uint uVar2;
  int in_DX;
  
  plVar1 = (long *)FUN_1010_01b6(*param_2);
  if ((in_DX != 0 || plVar1 != (long *)0x0) && (*(char *)((int)plVar1 + 0xe) != '\0')) {
    if (param_1 < 4) {
      if (param_1 < 0) {
        param_1 = 0;
      }
    }
    else {
      param_1 = 3;
    }
    if (param_1 == 0) {
      uVar2 = 4;
    }
    else if (param_1 == 1) {
      uVar2 = 8;
    }
    else if (param_1 == 2) {
      uVar2 = 0xc;
    }
    else {
      uVar2 = 0;
    }
    FUN_15c0_e214(uVar2,plVar1,in_DX);
    FUN_1220_0596(9,*param_2);
  }
  return;
}


