
/* ==== FUN_1000a7c0 @ 1000a7c0 ==== 
 * signature: int __cdecl FUN_1000a7c0(FILE * param_1)
 * body: 1000a7c0-1000a7f8
 */

int __cdecl FUN_1000a7c0(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = FUN_1000a8c0(0);
    return iVar1;
  }
  FID_conflict___lock_file(param_1);
  iVar1 = __fflush_lk(param_1);
  FID_conflict___lock_file(param_1);
  return iVar1;
}


