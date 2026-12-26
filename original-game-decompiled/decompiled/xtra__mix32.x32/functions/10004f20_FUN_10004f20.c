
/* ==== FUN_10004f20 @ 10004f20 ==== 
 * signature: undefined4 __stdcall FUN_10004f20(undefined4 param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10004f20-10004f5d
 */

undefined4 FUN_10004f20(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_100087c0(param_2,(int *)&DAT_1001b5d8);
  if (iVar1 != 0) {
    iVar1 = FUN_100087c0(param_3,(int *)&DAT_1001b398);
    if (iVar1 != 0) {
      uVar2 = 0x80040014;
      *param_4 = param_1;
    }
  }
  return uVar2;
}


