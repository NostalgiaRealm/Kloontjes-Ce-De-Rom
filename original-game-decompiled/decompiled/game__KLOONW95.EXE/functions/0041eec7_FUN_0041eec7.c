
/* ==== FUN_0041eec7 @ 0041eec7 ==== 
 * signature: int __stdcall FUN_0041eec7(short param_1, int * param_2)
 * body: 0041eec7-0041eefc
 */

int FUN_0041eec7(short param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_004f24a3(param_2);
  if ((param_1 < 0) || (*(short *)(*param_2 + 0x5e) <= param_1)) {
    iVar2 = -1;
  }
  else {
    iVar2 = (int)*(short *)(**(int **)(*piVar1 + 8) + param_1 * 4);
  }
  return iVar2;
}


