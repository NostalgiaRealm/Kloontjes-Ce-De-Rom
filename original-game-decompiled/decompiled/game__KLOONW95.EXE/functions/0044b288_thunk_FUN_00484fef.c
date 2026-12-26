
/* ==== thunk_FUN_00484fef @ 0044b288 ==== 
 * signature: undefined4 __stdcall thunk_FUN_00484fef(void)
 * body: 0044b288-0044b28c
 * thunk to: FUN_00484fef
 */

undefined4 thunk_FUN_00484fef(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0044eb11();
  piVar2 = (int *)FUN_00505880(iVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,"Vhh<R",0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return 0;
}


