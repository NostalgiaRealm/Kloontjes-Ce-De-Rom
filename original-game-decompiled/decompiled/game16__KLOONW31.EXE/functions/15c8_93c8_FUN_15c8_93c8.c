
/* ==== FUN_15c8_93c8 @ 15c8:93c8 ==== 
 * signature: undefined __cdecl16far FUN_15c8_93c8(void)
 * body: 15c8:93c8-15c8:9431
 */

void __cdecl16far FUN_15c8_93c8(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    iVar1 = 0x18;
    do {
      *(undefined2 *)
       (*(int *)(iVar1 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + *DAT_1628_0bea + 6) = 0;
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  DAT_1628_2558 = 1;
  DAT_1628_2554 = 0;
  return;
}


