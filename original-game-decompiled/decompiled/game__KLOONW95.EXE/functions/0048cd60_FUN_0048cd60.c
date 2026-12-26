
/* ==== FUN_0048cd60 @ 0048cd60 ==== 
 * signature: undefined __stdcall FUN_0048cd60(uint * param_1)
 * body: 0048cd60-0048cda8
 */

void FUN_0048cd60(uint *param_1)

{
  int iVar1;
  int local_c;
  uint *local_8;
  
  if (DAT_00534a6e != (int *)0x0) {
    local_8 = param_1;
    local_c = 6;
    iVar1 = FUN_00478593(DAT_00534a6e,&local_c);
    if (-1 < iVar1) {
      FUN_004785eb(DAT_00534a6e,iVar1);
    }
    FUN_0048ccf4(param_1);
  }
  return;
}


