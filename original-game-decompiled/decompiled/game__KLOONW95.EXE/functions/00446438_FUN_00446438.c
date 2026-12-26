
/* ==== FUN_00446438 @ 00446438 ==== 
 * signature: undefined4 __stdcall FUN_00446438(undefined4 * param_1)
 * body: 00446438-0044645f
 */

undefined4 FUN_00446438(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_0052d490 + 0x5e);
  *param_1 = uVar1;
  if (((short)uVar1 == -1) && (*(short *)((int)param_1 + 2) < 1)) {
    *(short *)((int)param_1 + 2) = *(short *)((int)param_1 + 2) + -1;
  }
  return 0;
}


