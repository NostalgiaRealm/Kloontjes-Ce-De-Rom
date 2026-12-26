
/* ==== FUN_15e0_56b0 @ 15e0:56b0 ==== 
 * signature: long * __stdcall16far FUN_15e0_56b0(long param_1, undefined2 * param_2, int param_3)
 * body: 15e0:56b0-15e0:573e
 */

long * __stdcall16far FUN_15e0_56b0(long param_1,undefined2 *param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  long *plVar3;
  
  if (param_3 == 0 && param_2 == (undefined2 *)0x0) {
    return (long *)0x0;
  }
  plVar3 = FUN_1178_0ccc(1,param_1,0x44524346,(undefined2 *)CONCAT22(param_3,param_2));
  uVar2 = FUN_15d0_1106((int)param_2,param_3);
  *(undefined2 *)0x4656 = uVar2;
  if ((plVar3 != (long *)0x0) && (cVar1 = FUN_15d0_a1a8(), cVar1 == '\0')) {
    return plVar3;
  }
  plVar3 = FUN_1178_0ccc(1,param_1,0x56574346,(undefined2 *)CONCAT22(param_3,param_2));
  uVar2 = FUN_15d0_1106((int)param_2,param_3);
  *(undefined2 *)0x4656 = uVar2;
  return plVar3;
}


