
/* ==== FUN_100224c6 @ 100224c6 ==== 
 * signature: int __fastcall FUN_100224c6(int * param_1)
 * body: 100224c6-100224f6
 */

int __fastcall FUN_100224c6(int *param_1)

{
  int iVar1;
  int *this;
  
  iVar1 = FUN_1001ca28(param_1);
  if ((iVar1 != 3) && (iVar1 != 4)) {
    this = FUN_1001df50((int)param_1);
    if (this != (int *)0x0) {
      FUN_10024e8a(this,param_1,1);
    }
  }
  return iVar1;
}


