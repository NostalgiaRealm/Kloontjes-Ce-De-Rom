
/* ==== FUN_004b44c1 @ 004b44c1 ==== 
 * signature: undefined4 __stdcall FUN_004b44c1(int param_1)
 * body: 004b44c1-004b44ed
 */

undefined4 FUN_004b44c1(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x102c);
  uVar1 = FUN_004b91c0((int *)*piVar2);
  if (((char)uVar1 == '\0') || (uVar1 = 1, *(short *)(*piVar2 + 8) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


