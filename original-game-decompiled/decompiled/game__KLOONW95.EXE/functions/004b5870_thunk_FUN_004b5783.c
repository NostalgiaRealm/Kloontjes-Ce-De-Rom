
/* ==== thunk_FUN_004b5783 @ 004b5870 ==== 
 * signature: int __stdcall thunk_FUN_004b5783(void)
 * body: 004b5870-004b5874
 * thunk to: FUN_004b5783
 */

int thunk_FUN_004b5783(void)

{
  int *piVar1;
  int iVar2;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = (int *)FUN_00505880(DAT_0052a158);
  if (piVar1 != (int *)0x0) {
    iStack_10 = DAT_0052a158;
    uStack_c = 0;
    uStack_8 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,FUN_004b56a1,&iStack_10);
    (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    DAT_0052a160 = uStack_c;
  }
  return 0;
}


