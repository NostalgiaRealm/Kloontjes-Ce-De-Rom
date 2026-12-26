
/* ==== FUN_1520_0726 @ 1520:0726 ==== 
 * signature: undefined __stdcall16far FUN_1520_0726(char param_1, long * param_2, undefined2 param_3)
 * body: 1520:0726-1520:078c
 */

void __stdcall16far FUN_1520_0726(char param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  int in_DX;
  
  piVar1 = (int *)FUN_1010_01b6(*param_2);
  if (in_DX != 0 || piVar1 != (int *)0x0) {
    if ((char)piVar1[7] == '\x06') {
      FUN_15c0_f342(param_1 == '\0',4,(int *)CONCAT22(in_DX,piVar1));
      FUN_15f8_9dea(4,*param_2);
      return;
    }
    FUN_15f8_a4f2(param_1,5,4,param_2,param_3);
  }
  return;
}


