
/* ==== FUN_1378_17f6 @ 1378:17f6 ==== 
 * signature: undefined __stdcall16far FUN_1378_17f6(ulong * param_1, int param_2, int param_3)
 * body: 1378:17f6-1378:188b
 */

void __stdcall16far FUN_1378_17f6(ulong *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  
  if (((param_1 != (ulong *)0x0) && (*param_1 != 0)) && (*(int *)((int)*param_1 + 0x42) == 0)) {
    if (param_2 < 0) {
      piVar1 = (int *)*param_1;
      lVar3 = FUN_1150_0692((long *)param_1,(long)((int *)piVar1)[0x2f],1);
      iVar2 = (int)lVar3 + *piVar1;
      if ((iVar2 + param_2 < *(int *)((int)*param_1 + 0xc)) &&
         (param_2 = *(int *)((int)*param_1 + 0xc) - iVar2, 0 < param_2)) {
        param_2 = 0;
      }
    }
    if ((param_2 != 0) || (param_3 != 0)) {
      FUN_1378_15f0(param_1,CONCAT22(param_3,param_2));
    }
  }
  return;
}


