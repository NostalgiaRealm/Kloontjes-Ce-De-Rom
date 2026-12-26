
/* ==== FUN_10006ad0 @ 10006ad0 ==== 
 * signature: int __stdcall FUN_10006ad0(int param_1, short * param_2, uint * param_3)
 * body: 10006ad0-10006af9
 */

int FUN_10006ad0(int param_1,short *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100064f0(*(int *)(param_1 + 4),param_2,(char *)0x0,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


