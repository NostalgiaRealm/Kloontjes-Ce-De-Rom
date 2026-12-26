
/* ==== FUN_10004292 @ 10004292 ==== 
 * signature: int __stdcall FUN_10004292(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10004292-100042ba
 */

int FUN_10004292(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                    (*(int **)(param_1 + 0xc),param_2,param_3,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


