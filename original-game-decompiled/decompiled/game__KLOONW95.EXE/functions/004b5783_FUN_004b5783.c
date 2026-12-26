
/* ==== FUN_004b5783 @ 004b5783 ==== 
 * signature: int __stdcall FUN_004b5783(void)
 * body: 004b5783-004b57da
 */

int FUN_004b5783(void)

{
  int *piVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)FUN_00505880(DAT_0052a158);
  if (piVar1 != (int *)0x0) {
    local_10 = DAT_0052a158;
    local_c = 0;
    local_8 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,FUN_004b56a1,&local_10);
    (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    DAT_0052a160 = local_c;
  }
  return 0;
}


