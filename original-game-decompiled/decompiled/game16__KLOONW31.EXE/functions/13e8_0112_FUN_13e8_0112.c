
/* ==== FUN_13e8_0112 @ 13e8:0112 ==== 
 * signature: undefined4 __stdcall16far FUN_13e8_0112(int * param_1)
 * body: 13e8:0112-13e8:0131
 */

undefined4 __stdcall16far FUN_13e8_0112(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  return CONCAT22(piVar1[3] - piVar1[1],piVar1[2] - *param_1);
}


