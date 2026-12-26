
/* ==== FUN_004c7a9e @ 004c7a9e ==== 
 * signature: undefined4 __stdcall FUN_004c7a9e(int * param_1, undefined4 * param_2, int param_3)
 * body: 004c7a9e-004c7ae9
 */

undefined4 FUN_004c7a9e(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_004cad8b((uint *)*param_1,param_2,0x36);
  if (iVar1 != 0) {
    if (param_3 != 0) {
      FUN_004e1893();
      *(undefined4 *)(*param_1 + 0x34) = 0;
      if (*(HDC *)(*param_1 + 0x34) == (HDC)0x0) {
        return 0;
      }
      SetTextAlign(*(HDC *)(*param_1 + 0x34),0x18);
    }
    uVar2 = 1;
  }
  return uVar2;
}


