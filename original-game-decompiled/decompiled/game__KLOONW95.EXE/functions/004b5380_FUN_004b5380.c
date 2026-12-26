
/* ==== FUN_004b5380 @ 004b5380 ==== 
 * signature: undefined4 __stdcall FUN_004b5380(int param_1, long * param_2)
 * body: 004b5380-004b53a9
 */

undefined4 FUN_004b5380(int param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  lVar1 = __filelength(*(int *)(param_1 + 0x18));
  *param_2 = lVar1;
  if (lVar1 == -1) {
    uVar2 = FUN_004ab915();
  }
  return uVar2;
}


