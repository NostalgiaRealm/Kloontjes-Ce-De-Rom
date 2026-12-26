
/* ==== FUN_004562c1 @ 004562c1 ==== 
 * signature: undefined4 __stdcall FUN_004562c1(int * param_1, int * param_2)
 * body: 004562c1-004562f5
 */

undefined4 FUN_004562c1(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int local_8;
  
  bVar1 = FUN_0048d92b(param_1,&local_8);
  if (bVar1) {
    *param_2 = local_8;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00455817(0x80040bb9,param_1);
  }
  return uVar2;
}


