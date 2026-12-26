
/* ==== FUN_004b2289 @ 004b2289 ==== 
 * signature: int __stdcall FUN_004b2289(int * param_1, undefined1 * param_2)
 * body: 004b2289-004b22d4
 */

int FUN_004b2289(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&local_c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,&local_8);
    if ((iVar1 == 0) && (local_8 == local_c)) {
      *param_2 = 1;
      goto LAB_004b22c5;
    }
  }
  *param_2 = 0;
LAB_004b22c5:
  if (iVar1 == -0x7ffbed20) {
    iVar1 = 0;
  }
  return iVar1;
}


