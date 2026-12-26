
/* ==== FUN_10010570 @ 10010570 ==== 
 * signature: int __stdcall FUN_10010570(int * param_1, undefined4 param_2)
 * body: 10010570-10010597
 */

int FUN_10010570(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b5f8,&DAT_1001b5c8,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


