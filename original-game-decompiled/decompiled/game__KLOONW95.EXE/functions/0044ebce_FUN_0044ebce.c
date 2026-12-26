
/* ==== FUN_0044ebce @ 0044ebce ==== 
 * signature: int * __stdcall FUN_0044ebce(void)
 * body: 0044ebce-0044ec4a
 */

int * FUN_0044ebce(void)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  
  if (DAT_00527fd4 == (int *)0x0) {
    iVar1 = FUN_0044eb11();
    piVar2 = (int *)FUN_00505880(iVar1);
    if (piVar2 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar2 + 0x14))(piVar2,FUN_0044e929,&local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x20))(piVar2,local_8,&DAT_00524368,&DAT_00527fd4);
        (**(code **)(*local_8 + 8))(local_8);
      }
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  if (DAT_00527fd4 != (int *)0x0) {
    (**(code **)(*DAT_00527fd4 + 4))(DAT_00527fd4);
  }
  return DAT_00527fd4;
}


