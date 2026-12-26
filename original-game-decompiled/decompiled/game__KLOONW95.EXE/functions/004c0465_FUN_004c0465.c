
/* ==== FUN_004c0465 @ 004c0465 ==== 
 * signature: undefined2 __stdcall FUN_004c0465(int * param_1, int param_2)
 * body: 004c0465-004c0498
 */

undefined2 FUN_004c0465(int *param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  if (DAT_0052a2a4 != (int *)0x0) {
    piVar1 = FUN_0045d862(DAT_0052a2a4,param_1,(undefined4 *)0x0,(int *)0x0,param_2);
    if (piVar1 != (int *)0x0) {
      uVar2 = *(undefined2 *)(*piVar1 + 0x804);
    }
  }
  return uVar2;
}


