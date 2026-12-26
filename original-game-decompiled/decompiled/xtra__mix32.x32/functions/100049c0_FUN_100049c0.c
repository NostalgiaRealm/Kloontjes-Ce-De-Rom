
/* ==== FUN_100049c0 @ 100049c0 ==== 
 * signature: int __stdcall FUN_100049c0(int * param_1, int * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100049c0-100049ff
 */

int FUN_100049c0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_100087c0(param_2,(int *)*param_4);
  if (iVar1 != 0) {
    piVar2 = FUN_1000c040(param_1);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_1000c080(param_1,(int *)param_4[1]);
      if (iVar1 != 0) {
        iVar3 = iVar1;
      }
    }
  }
  return iVar3;
}


