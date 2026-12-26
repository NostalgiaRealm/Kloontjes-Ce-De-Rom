
/* ==== FUN_10012d1e @ 10012d1e ==== 
 * signature: undefined4 __fastcall FUN_10012d1e(int * param_1)
 * body: 10012d1e-10012d3d
 */

undefined4 __fastcall FUN_10012d1e(int *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) || (DAT_1001ce64 == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1001282a(DAT_1001ce64,*param_1);
  }
  return uVar1;
}


