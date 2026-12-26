
/* ==== FUN_1001c3ea @ 1001c3ea ==== 
 * signature: undefined4 __stdcall FUN_1001c3ea(void)
 * body: 1001c3ea-1001c44a
 */

undefined4 FUN_1001c3ea(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_8 [8];
  
  iVar1 = FUN_1001fbb2();
  piVar3 = (int *)0x0;
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_1001fbb2();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x4c))();
  }
  if ((piVar3 != (int *)0x0) &&
     (iVar1 = (**(code **)(*piVar3 + 0x14))(0xe145,0,0,local_8), iVar1 != 0)) {
    return 1;
  }
  uVar2 = (**(code **)(*DAT_1002ae40 + 0x14))(0xe145,0,0,local_8);
  return uVar2;
}


