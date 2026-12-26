
/* ==== FUN_004150d3 @ 004150d3 ==== 
 * signature: undefined1 __stdcall FUN_004150d3(int * param_1)
 * body: 004150d3-004150ef
 */

undefined1 FUN_004150d3(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_00414b16(param_1);
  if ((cVar1 == '\0') || (uVar2 = 1, (*(byte *)(param_1 + 3) & 0x40) == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


