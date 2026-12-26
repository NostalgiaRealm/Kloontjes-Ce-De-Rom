
/* ==== FUN_1002972e @ 1002972e ==== 
 * signature: int __cdecl FUN_1002972e(int * param_1)
 * body: 1002972e-10029779
 */

int __cdecl FUN_1002972e(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_10029814(0);
  }
  else {
    iVar1 = FUN_1002978d(param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
        iVar1 = FUN_1002c425(param_1[4]);
        iVar1 = (iVar1 == 0) - 1;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


