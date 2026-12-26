
/* ==== FUN_00509650 @ 00509650 ==== 
 * signature: undefined4 __stdcall FUN_00509650(void)
 * body: 00509650-00509695
 */

undefined4 FUN_00509650(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_005047f0(0x1000,0x100,(int *)0x0,0);
  if (piVar1 == (int *)0x0) {
    return 0x80040002;
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xc))(piVar1,0x128);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  *puVar2 = piVar1;
  *unaff_ESI = puVar2;
  return 0;
}


