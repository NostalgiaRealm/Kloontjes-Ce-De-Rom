
/* ==== FUN_100063d0 @ 100063d0 ==== 
 * signature: bool __stdcall FUN_100063d0(int * param_1, int * param_2)
 * body: 100063d0-1000643e
 */

bool FUN_100063d0(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 *unaff_EDI;
  bool bVar2;
  undefined1 local_8 [8];
  
  bVar2 = false;
  if (param_1 == (int *)0x0) {
    *param_2 = -0x32;
    return true;
  }
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,&stack0xfffffff4), iVar1 == 0)
     ) {
    bVar2 = local_8 <= unaff_EDI;
  }
  else if (iVar1 != -0x7ffbed20) {
    bVar2 = true;
    *param_2 = iVar1;
  }
  return bVar2;
}


