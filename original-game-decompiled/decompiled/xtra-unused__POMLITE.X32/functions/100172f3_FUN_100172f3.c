
/* ==== FUN_100172f3 @ 100172f3 ==== 
 * signature: int __fastcall FUN_100172f3(int param_1)
 * body: 100172f3-10017335
 */

int __fastcall FUN_100172f3(int param_1)

{
  int iVar1;
  int local_4;
  
  if (*(HDC *)(param_1 + 8) != (HDC)0x0) {
    local_4 = SaveDC(*(HDC *)(param_1 + 8));
  }
  if ((*(HDC *)(param_1 + 8) != *(HDC *)(param_1 + 4)) &&
     (iVar1 = SaveDC(*(HDC *)(param_1 + 4)), iVar1 != 0)) {
    local_4 = -1;
  }
  return local_4;
}


