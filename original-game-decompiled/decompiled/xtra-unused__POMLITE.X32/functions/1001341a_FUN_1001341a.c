
/* ==== FUN_1001341a @ 1001341a ==== 
 * signature: undefined4 __stdcall FUN_1001341a(void)
 * body: 1001341a-1001347a
 */

undefined4 FUN_1001341a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_8 [8];
  
  iVar1 = FUN_1001648c();
  piVar3 = (int *)0x0;
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_1001648c();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x4c))();
  }
  if ((piVar3 != (int *)0x0) &&
     (iVar1 = (**(code **)(*piVar3 + 0x14))(0xe145,0,0,local_8), iVar1 != 0)) {
    return 1;
  }
  uVar2 = (**(code **)(*DAT_10021e40 + 0x14))(0xe145,0,0,local_8);
  return uVar2;
}


