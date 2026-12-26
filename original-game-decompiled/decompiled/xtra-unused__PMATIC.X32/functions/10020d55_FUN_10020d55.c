
/* ==== FUN_10020d55 @ 10020d55 ==== 
 * signature: int __fastcall FUN_10020d55(int param_1)
 * body: 10020d55-10020d97
 */

int __fastcall FUN_10020d55(int param_1)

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


