
/* ==== FUN_100187d7 @ 100187d7 ==== 
 * signature: int __fastcall FUN_100187d7(int * param_1)
 * body: 100187d7-10018807
 */

int __fastcall FUN_100187d7(int *param_1)

{
  int iVar1;
  int *this;
  
  iVar1 = FUN_10013a58(param_1);
  if ((iVar1 != 3) && (iVar1 != 4)) {
    this = FUN_10014f80((int)param_1);
    if (this != (int *)0x0) {
      FUN_1001b19b(this,param_1,1);
    }
  }
  return iVar1;
}


