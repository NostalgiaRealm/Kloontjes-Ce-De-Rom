
/* ==== FUN_1518_005e @ 1518:005e ==== 
 * signature: undefined2 __stdcall16far FUN_1518_005e(long * param_1, undefined2 param_2)
 * body: 1518:005e-1518:007c;1518:007e-1518:00c2
 */

undefined2 __stdcall16far FUN_1518_005e(long *param_1,undefined2 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  
  cVar1 = FUN_15f8_9e3c(param_1,param_2);
  if (cVar1 == '\0') {
    return 0xffff;
  }
  FUN_1170_00b4(0xf,*param_1);
  uVar2 = FUN_15d0_9474(1);
  uVar3 = FUN_13d8_03d4(*param_1);
  FUN_15d0_9474(uVar2);
  FUN_15f8_9dea(4,*param_1);
  return uVar3;
}


