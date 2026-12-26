
/* ==== FUN_00471078 @ 00471078 ==== 
 * signature: undefined4 __stdcall FUN_00471078(byte * param_1, short param_2)
 * body: 00471078-0047109f
 */

undefined4 FUN_00471078(byte *param_1,short param_2)

{
  undefined4 uVar1;
  short local_6;
  
  uVar1 = FUN_00470e47(param_1,&local_6);
  return CONCAT31((int3)(CONCAT22((short)((uint)uVar1 >> 0x10),local_6 - param_2) >> 8),
                  (short)(local_6 - param_2) == 0);
}


