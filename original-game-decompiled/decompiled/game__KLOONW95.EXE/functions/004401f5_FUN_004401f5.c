
/* ==== FUN_004401f5 @ 004401f5 ==== 
 * signature: uint __stdcall FUN_004401f5(void)
 * body: 004401f5-0044020c
 */

uint FUN_004401f5(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1;
  
  puVar2 = &local_1;
  uVar1 = (*DAT_00536ff4)(puVar2,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(char)((uint)puVar2 >> 0x18));
}


